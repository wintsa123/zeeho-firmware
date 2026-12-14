// 功能：Qt 共享指针外部引用计数释放辅助（Ipc 版本）：原子减计数，归零时调用删除器或释放控制块。
// 名称：FUN_0007c420
// 地址：0x7c420
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0007c420(int *param_1)

{
  bool bVar1;

  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1 + 1);
  if (!bVar1) {
    (*(code *)param_1[2])(param_1);
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>(param_1);
  if (bVar1) {
    return;
  }
  operator_delete(param_1);
  return;
}
