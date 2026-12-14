// 功能：FUN_000f75b4(uint)：std::vector<int> 分配辅助；param_1 超过 0x1fffffff 时抛 bad_alloc，否则 operator_new(param_1<<2) 分配 param_1 个 int 的空间。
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
