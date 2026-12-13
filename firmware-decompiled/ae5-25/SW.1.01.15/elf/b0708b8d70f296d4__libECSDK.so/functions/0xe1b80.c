// 功能：通过过程链接表转发对 CarbitECSDK::DeviceManager::stop 的调用。
// 名称：stop
// 地址：0xe1b80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::DeviceManager::stop(void)

{
  stop();
  return;
}
