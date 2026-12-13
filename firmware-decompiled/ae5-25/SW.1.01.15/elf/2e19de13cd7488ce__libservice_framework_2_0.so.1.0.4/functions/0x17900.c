// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_00017900
// 地址：0x17900
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017900(undefined4 *param_1)

{
  param_1[1] = &PTR_LAB_0001792c_1_0002e028;
  *param_1 = &PTR_FUN_00017900_1_0002e008;
  if (param_1[0xe] != 0) {
    FUN_000178c4(param_1 + 0xe);
  }
  std::__cxx11::string::_M_dispose();
  return param_1;
}
