// 功能：通过过程链接表转发对 CarbitECSDK::DeviceManager::start 的调用。
// 名称：start
// 地址：0xe08ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CarbitECSDK::DeviceManager::start(void)

{
  start();
  return;
}
