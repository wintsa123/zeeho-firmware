// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::append 的调用。
// 名称：FUN_0002200c
// 地址：0x2200c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

string * FUN_0002200c(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  std::__cxx11::string::append((uint)param_1,'\x01');
  return param_1;
}
