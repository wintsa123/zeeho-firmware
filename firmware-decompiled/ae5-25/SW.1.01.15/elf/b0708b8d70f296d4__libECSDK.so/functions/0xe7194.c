// 功能：通过过程链接表转发对 CarbitECSDK::EventManager::start 的调用。
// 名称：start
// 地址：0xe7194
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::EventManager::start(EventManager *this,IECCallback *param_1)

{
  start(this,param_1);
  return;
}
