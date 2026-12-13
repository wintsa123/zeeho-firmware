// 功能：通过过程链接表转发对 RemoteCall::rcfree 的调用。
// 名称：rcfree
// 地址：0x1d3e4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall RemoteCall::rcfree(RemoteCall *this,void *param_1,void *param_2)

{
  rcfree(this,param_1,param_2);
  return;
}
