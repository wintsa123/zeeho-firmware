// 功能：功能未能确认；可见调用方 LightSet::Init。
// 名称：FUN_00140158
// 地址：0x140158
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00140158(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
