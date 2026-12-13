// 功能：通过过程链接表转发对 std::__cxx11::string::operator= 的调用。
// 名称：operator=
// 地址：0x12d70
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::string::operator=(string *this,char *param_1)

{
  operator=(this,param_1);
  return;
}
