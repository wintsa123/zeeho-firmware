// 功能：功能未能确认；可见对 std::__throw_bad_alloc 的调用。
// 名称：FUN_000f75b4
// 地址：0xf75b4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000f75b4(uint param_1)

{
  if (0x1fffffff < param_1) {
    param_1 = std::__throw_bad_alloc();
  }
  operator_new(param_1 << 2);
  return;
}
