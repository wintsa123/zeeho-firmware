// 功能：功能未能确认；可见调用方 SetupItem::getSubItems。
// 名称：FUN_00064ab8
// 地址：0x64ab8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00064ab8(int *param_1)

{
  QBasicAtomicOps<4>::ref<int>((int *)*param_1);
  QBasicAtomicOps<4>::ref<int>((int *)(*param_1 + 4));
  return;
}
