// 功能：尝试合并 bio：先判断队列禁止合并标志，再检查 bio 与 last_merge 的可合并性并调用 blk_try_merge；失败时查哈希表寻找相同扇区的请求并再次校验，最后调用调度器的请求合并回调返回合并类型。
// 名称：elv_merge
// 地址：0xc0519498
// 组件：Linux
// 反编译器：Ghidra 12.2

int elv_merge(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar4;
  undefined8 uVar5;

  if (*(int *)(param_1 + 0x204) << 0x17 < 0) {
    return 0;
  }
  if ((*(uint *)(param_3 + 0xc) & 0x100e300) == 0) {
    piVar4 = *(int **)(param_1 + 0xc);
    piVar3 = param_2;
    if (*(int *)(param_1 + 8) != 0) {
      uVar5 = elv_bio_merge_ok(*(int *)(param_1 + 8),param_3);
      piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        uVar5 = blk_try_merge(*(undefined4 *)(param_1 + 8),param_3);
        piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 != 0) {
          *param_2 = *(int *)(param_1 + 8);
          return (int)uVar5;
        }
      }
    }
    if (-1 < *(int *)(param_1 + 0x204) << 0x10) {
      iVar1 = elv_rqhash_find(param_1,piVar3,*(undefined4 *)(param_3 + 0x18),
                              *(undefined4 *)(param_3 + 0x1c));
      if ((iVar1 != 0) && (iVar2 = elv_bio_merge_ok(iVar1,param_3), iVar2 != 0)) {
        *param_2 = iVar1;
        return 2;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar4 + 4);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc05194f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
        return iVar1;
      }
    }
  }
  return 0;
}
