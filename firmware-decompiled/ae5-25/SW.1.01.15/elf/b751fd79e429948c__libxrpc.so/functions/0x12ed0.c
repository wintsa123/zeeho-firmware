// 功能：通过过程链接表转发对 TransCaller::setClientDisconnected 的调用。
// 名称：setClientDisconnected
// 地址：0x12ed0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall TransCaller::setClientDisconnected(TransCaller *this,void *param_1)

{
  setClientDisconnected(this,param_1);
  return;
}
