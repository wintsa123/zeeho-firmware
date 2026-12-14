// 功能：进入信号量集合的复杂模式：置 sma->use_global_lock 为 1，并逐一访问/加锁每个信号量的锁，向其他操作宣告需要使用全局锁。
// 名称：complexmode_enter.part.0
// 地址：0xc04fcc5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void complexmode_enter_part_0(int param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x50) = 1;
  if (0 < *(int *)(param_1 + 0x48)) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x48));
  }
  return;
}
