// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001bafe
// 地址：0x1bafe
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int FUN_0001bafe(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_000189ec(param_1 + 0x18);
  }
  std::__cxx11::string::_M_dispose();
  return param_1;
}
