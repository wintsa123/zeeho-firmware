// 功能：功能未能确认；可见对 ll_front_merge_fn、blk_rq_set_mixed_merge 的调用。
// 名称：bio_attempt_front_merge
// 地址：0xc051bd80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_attempt_front_merge(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_3[3];
  iVar2 = ll_front_merge_fn();
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((*(uint *)(param_2 + 0x28) & 7) != (uVar4 & 7)) {
      blk_rq_set_mixed_merge(param_2);
    }
    *param_3 = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 **)(param_2 + 0x40) = param_3;
    uVar3 = param_3[7];
    *(undefined4 *)(param_2 + 0x38) = param_3[6];
    *(undefined4 *)(param_2 + 0x3c) = uVar3;
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + param_3[8];
    uVar1 = ioprio_best(*(undefined2 *)(param_2 + 0x92),*(undefined2 *)((int)param_3 + 0x12));
    *(undefined2 *)(param_2 + 0x92) = uVar1;
    blk_account_io_start(param_2,0);
    uVar3 = 1;
  }
  return uVar3;
}
