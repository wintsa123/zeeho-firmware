// 功能：通过过程链接表转发对 std::__cxx11::string::operator= 的调用。
// 名称：operator=
// 地址：0x1528c
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

void __thiscall std::__cxx11::string::operator=(string *this,string *param_1)

{
  operator=(this,param_1);
  return;
}
