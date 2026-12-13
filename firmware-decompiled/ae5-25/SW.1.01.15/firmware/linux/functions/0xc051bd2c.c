// 功能：功能未能确认；可见对 ll_back_merge_fn、blk_rq_set_mixed_merge 的调用。
// 名称：bio_attempt_back_merge
// 地址：0xc051bd2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_attempt_back_merge(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = *(uint *)(param_3 + 0xc);
  iVar2 = ll_back_merge_fn();
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((*(uint *)(param_2 + 0x28) & 7) != (uVar4 & 7)) {
      blk_rq_set_mixed_merge(param_2);
    }
    **(int **)(param_2 + 0x44) = param_3;
    *(int *)(param_2 + 0x44) = param_3;
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + *(int *)(param_3 + 0x20);
    uVar1 = ioprio_best(*(undefined2 *)(param_2 + 0x92),*(undefined2 *)(param_3 + 0x12));
    *(undefined2 *)(param_2 + 0x92) = uVar1;
    blk_account_io_start(param_2,0);
    uVar3 = 1;
  }
  return uVar3;
}
