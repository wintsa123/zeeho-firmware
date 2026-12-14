// 功能：读取 eventfd 并同时移除等待项：关中断下按 EFD_SEMAPHORE 标志决定读取值为 1 还是全部计数，写回输出后从计数中扣除，把等待项从 ctx->wqh 摘除并毒化；读到非 0 时唤醒其他等待者（key 4）；读值为 0 返回 -EAGAIN，否则 0
// 名称：eventfd_ctx_remove_wait_queue
// 地址：0xc04bc53c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_ctx_remove_wait_queue(int param_1,int param_2,uint *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;

  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x18) << 0x1f < 0) {
    uVar2 = 1;
    uVar6 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar6 = *(uint *)(param_1 + 0x14);
  }
  *param_3 = uVar2;
  param_3[1] = uVar6;
  uVar4 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = uVar4 - uVar2;
  *(uint *)(param_1 + 0x14) = (*(int *)(param_1 + 0x14) - uVar6) - (uint)(uVar4 < uVar2);
  iVar3 = *(int *)(param_2 + 0xc);
  piVar5 = *(int **)(param_2 + 0x10);
  *(int **)(iVar3 + 4) = piVar5;
  *piVar5 = iVar3;
  *(undefined4 *)(param_2 + 0xc) = 0x100;
  *(undefined4 *)(param_2 + 0x10) = 0x200;
  if (param_3[1] != 0 || *param_3 != 0) {
    if (param_1 + 4 != *(int *)(param_1 + 4)) {
      __wake_up_locked_key(param_1 + 4,3,4,*(int *)(param_1 + 4),param_4);
    }
  }
  if (param_3[1] == 0 && *param_3 == 0) {
    uVar1 = 0xfffffff5;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
