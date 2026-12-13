// 功能：通过过程链接表转发对 AudioConnection::recv 的调用。
// 名称：recv
// 地址：0x1d5cc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioConnection::recv(AudioConnection *this,uchar *param_1,int param_2)

{
  recv(this,param_1,param_2);
  return;
}
