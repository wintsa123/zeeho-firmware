// 功能：通过过程链接表转发对 CarbitECSDK::PXC::sendDoorStatus 的调用。
// 名称：sendDoorStatus
// 地址：0xe329c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::PXC::sendDoorStatus(PXC *this,bool param_1,bool param_2,bool *param_3,int param_4)

{
  sendDoorStatus(this,param_1,param_2,param_3,param_4);
  return;
}
