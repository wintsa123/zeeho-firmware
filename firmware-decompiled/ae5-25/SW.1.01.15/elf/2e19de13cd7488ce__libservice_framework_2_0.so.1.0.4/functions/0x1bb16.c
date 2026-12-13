// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001bb16
// 地址：0x1bb16
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001bb16(void *param_1)

{
  if (*(int *)((int)param_1 + 0x28) != 0) {
    FUN_000189ec((int)param_1 + 0x28);
  }
  std::__cxx11::string::_M_dispose();
  operator_delete(param_1);
  return;
}
