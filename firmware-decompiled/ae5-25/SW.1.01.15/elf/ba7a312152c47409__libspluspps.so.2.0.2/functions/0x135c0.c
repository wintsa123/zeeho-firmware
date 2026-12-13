// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_000135c0
// 地址：0x135c0
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void FUN_000135c0(uint param_1)

{
  if (0x38e38e3 < param_1) {
    param_1 = std::__throw_bad_alloc();
  }
  operator_new(param_1 * 0x24);
  return;
}
