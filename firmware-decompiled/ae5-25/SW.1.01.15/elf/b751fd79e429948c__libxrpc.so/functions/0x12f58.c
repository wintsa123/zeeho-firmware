// 功能：通过过程链接表转发对 Parameter::write 的调用。
// 名称：write
// 地址：0x12f58
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

void __thiscall Parameter::write(Parameter *this,void *param_1,int param_2)

{
  write(this,param_1,param_2);
  return;
}
