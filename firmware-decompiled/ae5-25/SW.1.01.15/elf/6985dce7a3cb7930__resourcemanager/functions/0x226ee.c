// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_000226ee
// 地址：0x226ee
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000226ee(undefined4 param_1)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
