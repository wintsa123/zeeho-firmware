// 功能：通过过程链接表转发对 std::_Destroy 的调用。
// 名称：_Destroy<std::pair<char_const*,std::__cxx11::string>>
// 地址：0x9a1b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Destroy<std::pair<char_const*,std::__cxx11::string>>(pair *param_1)

{
  _Destroy<std::pair<char_const*,std::__cxx11::string>>(param_1);
  return;
}
