// 功能：通过过程链接表转发对 std::iostream::iostream 的调用。
// 名称：iostream
// 地址：0x2bc54
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall std::iostream::iostream(iostream *this,streambuf *param_1)

{
  iostream(this,param_1);
  return;
}
