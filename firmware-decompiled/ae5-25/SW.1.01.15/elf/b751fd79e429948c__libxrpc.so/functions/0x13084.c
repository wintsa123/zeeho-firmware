// 功能：通过过程链接表转发对 XOSAL::RemoteCall::rcfree 的调用。
// 名称：rcfree
// 地址：0x13084
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::RemoteCall::rcfree(RemoteCall *this,void *param_1,void *param_2)

{
  rcfree(this,param_1,param_2);
  return;
}
