version = '2.1.0-rc.6'

Pod::Spec.new do |spec|
  spec.name                   = 'Plexy3DS2'
  spec.version                = version
  spec.license                = { :type => 'Apache License, Version 2.0', :file => 'LICENSE' }
  spec.homepage               = 'https://plexy.com'
  spec.authors                = { 'Plexy' => 'support@plexy.com' }
  spec.summary                = 'Accept 3D Secure 2.0 payments via Plexy.'
  spec.source                 = { :git => 'https://github.com/plexy/plexy-3ds2-ios.git', :tag => version }
  spec.vendored_frameworks    = 'Dynamic/Plexy3DS2.framework'
  spec.ios.deployment_target  = '10.0'
end
