// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：netdev_queue_release
// 地址：0xc063b1e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_queue_release(int param_1)

{
  int *piVar1;

  __memzero(param_1,0x24);
  disableIRQinterrupts();
  piVar1 = *(int **)(*(int *)(param_1 + -0xc) + 0x29c);
  *piVar1 = *piVar1 + -1;
  return;
}
