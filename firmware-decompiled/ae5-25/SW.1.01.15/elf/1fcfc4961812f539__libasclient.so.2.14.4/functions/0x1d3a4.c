// 功能：通过过程链接表转发对 ClientSink::ClientSink 的调用。
// 名称：ClientSink
// 地址：0x1d3a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
ClientSink::ClientSink
          (ClientSink *this,char *param_1,int param_2,int param_3,int param_4,int param_5,
          int param_6)

{
  ClientSink(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
