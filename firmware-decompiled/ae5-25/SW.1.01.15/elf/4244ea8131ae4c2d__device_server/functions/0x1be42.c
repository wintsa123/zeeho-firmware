// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001be42
// 地址：0x1be42
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001be42(undefined4 param_1)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
