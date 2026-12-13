// 功能：功能未能确认；可见对 std::__cxx11::string::string 的调用。
// 名称：FUN_0001a30a
// 地址：0x1a30a
// 组件：networkmanager
// 反编译器：Ghidra 12.2

string * FUN_0001a30a(string *param_1,string *param_2)

{
  std::__cxx11::string::string(param_1,param_2);
  FUN_00019792(param_1 + 0x18,param_2 + 0x18);
  return param_1;
}
