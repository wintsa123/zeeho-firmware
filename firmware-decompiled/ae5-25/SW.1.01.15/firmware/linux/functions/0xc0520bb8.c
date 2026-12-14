// 功能：mq 超时扫描工作：遍历队列 busy tags 检查超时请求；若存在未到期的最近 deadline 则重设定时器，否则对空闲 hctx 调用 __blk_mq_tag_idle，最后释放队列引用。
// 名称：blk_mq_timeout_work
// 地址：0xc0520bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_timeout_work(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uStack_18;
  int iStack_14;

  uStack_18 = 0;
  iStack_14 = 0;
  piVar3 = *(int **)(param_1 + 0x114);
  if (((uint)piVar3 & 3) == 0) {
    disableIRQinterrupts();
    *piVar3 = *piVar3 + 1;
  }
  else {
    piVar3 = (int *)(param_1 + 0x110);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_c0520c64;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + 1;
LAB_c0520c64:
    if (iVar2 == 0) {
      return;
    }
  }
  blk_mq_queue_tag_busy_iter(param_1 + -0x2c0,0xc0521869,&uStack_18);
  if (iStack_14 == 0) {
    uVar4 = 0;
    if (*(int *)(param_1 + -0x240) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + -0x244) + uVar4 * 4);
        if (((*(int *)(iVar2 + 0x4c) != 0) && (*(int *)(iVar2 + 0x54) != 0)) &&
           (*(int *)(iVar2 + 0x28) << 0x1e < 0)) {
          __blk_mq_tag_idle();
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + -0x240));
    }
  }
  else {
    round_jiffies_up(uStack_18);
    uStack_18 = blk_rq_timeout();
    mod_timer(param_1 + -0x18);
  }
  blk_queue_exit(param_1 + -0x2c0);
  return;
}
