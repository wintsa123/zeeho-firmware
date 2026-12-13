// 功能：EasyConnectModuleImpl：设置 OtaState。
// 名称：setOtaState
// 地址：0x2ae64
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::setOtaState(int) */

void __thiscall EasyConnectModuleImpl::setOtaState(EasyConnectModuleImpl *this,int param_1)

{
  *(int *)(this + 0x68) = param_1;
  return;
}
