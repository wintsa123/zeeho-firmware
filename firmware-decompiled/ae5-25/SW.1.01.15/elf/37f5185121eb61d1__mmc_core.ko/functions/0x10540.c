// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：mmc_wait_data_done
// 地址：0x10540
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_wait_data_done(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(iVar1 + 0x25c) = 1;
  __wake_up(iVar1 + 0x260,1,1,0);
  return;
}
