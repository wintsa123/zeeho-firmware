// 功能：功能未能确认；可见对 bio_put 的调用。
// 名称：blk_rq_unprep_clone
// 地址：0xc051a43c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_rq_unprep_clone(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x40);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = *puVar1;
    bio_put();
    puVar1 = *(undefined4 **)(param_1 + 0x40);
  }
  return;
}
