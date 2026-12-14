// 功能：尝试把 bio 合并到请求尾部：检查队列限制与操作标志，成功后把 bio 接到请求 bio 链尾、增加 data_len、传播 mixed merge 并记录请求统计。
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
