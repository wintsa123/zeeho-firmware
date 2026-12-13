// 功能：功能未能确认；可见对 complete 的调用。
// 名称：blk_end_sync_rq
// 地址：0xc051e88c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_end_sync_rq(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = 0;
  complete(uVar1);
  return;
}
