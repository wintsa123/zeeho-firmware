// 功能：拒绝请求密钥并链接：在 keyring 上预留链接位置，加锁把 key 标记为实例化失败（设置负错误码/REVOKED 标志），提交 __key_link 并唤醒等待该 key 的进程，返回错误。
// 名称：key_reject_and_link
// 地址：0xc04ff8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int key_reject_and_link(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_34;
  int aiStack_30 [5];

  if (param_4 == 0) {
    bVar2 = true;
    mutex_lock(&DAT_c081a860);
    iVar3 = 0;
    if (*(short *)(param_1 + 0x40) != 0) {
      mutex_unlock(&DAT_c081a860);
      return -0x10;
    }
  }
  else {
    if (*(int *)(param_4 + 100) != 0) {
      return -1;
    }
    iVar3 = __key_link_begin(param_4,param_1 + 0x48,&uStack_34);
    mutex_lock(&DAT_c081a860);
    if (*(short *)(param_1 + 0x40) != 0) {
      mutex_unlock(&DAT_c081a860);
      if (iVar3 == 0) {
        __key_link_end(param_4,param_1 + 0x48,uStack_34);
        return -0x10;
      }
      return -0x10;
    }
    bVar2 = iVar3 == 0;
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x20) + 0x20);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  param_3 = -param_3;
  if (-1 < param_3) {
    param_3 = 1;
  }
  *(short *)(param_1 + 0x40) = (short)param_3;
  current_kernel_time64(aiStack_30);
  *(int *)(param_1 + 0x28) = aiStack_30[0] + param_2;
  key_schedule_gc(aiStack_30[0] + param_2 + 300);
  disableIRQinterrupts();
  uVar5 = *(uint *)(param_1 + 0x44);
  *(uint *)(param_1 + 0x44) = uVar5 & 0xfffffff7;
  if (param_4 == 0) {
    bVar2 = false;
  }
  if (bVar2) {
    __key_link(param_1,&uStack_34);
    if (param_5 != 0) {
      key_revoke(param_5);
    }
    mutex_unlock(&DAT_c081a860);
    __key_link_end(param_4,param_1 + 0x48,uStack_34);
  }
  else {
    if (param_5 != 0) {
      key_revoke(param_5);
    }
    mutex_unlock(&DAT_c081a860);
  }
  if ((uVar5 & 8) == 0) {
    return iVar3;
  }
  wake_up_bit(param_1 + 0x44,3);
  return iVar3;
}
