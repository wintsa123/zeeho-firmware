// 功能：功能未能确认；可见调用方 DashClustorActivity::getProperty。
// 名称：FUN_000b9550
// 地址：0xb9550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000b9550(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
