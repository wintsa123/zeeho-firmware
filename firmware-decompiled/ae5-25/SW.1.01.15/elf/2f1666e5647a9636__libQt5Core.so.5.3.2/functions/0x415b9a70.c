// 功能：实现 timerWait：执行同步、等待或加解锁操作；调用 QTimerInfoList::timerWait、updateCurrentTime、repairTimersIfNeeded、FUN_415ba036、FUN_415ba058，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：timerWait
// 地址：0x415b9a70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::timerWait(timespec&) */

int __thiscall QTimerInfoList::timerWait(QTimerInfoList *this,timespec *param_1)

{
  __time_t *p_Var1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  __time_t _Var4;
  int iVar5;
  undefined1 auStack_30 [8];
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  int local_1c;

  updateCurrentTime();
  repairTimersIfNeeded();
  iVar2 = *(int *)this;
  piVar3 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  do {
    if (piVar3 == (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4)) {
      return 0;
    }
    iVar5 = *piVar3;
    piVar3 = piVar3 + 1;
  } while (*(int *)(iVar5 + 0x18) != 0);
  iVar5 = iVar5 + 0xc;
  iVar2 = FUN_415ba036(auStack_30,iVar5);
  if (iVar2 == 0) {
    param_1->tv_sec = 0;
    param_1->tv_nsec = 0;
    iVar2 = 1;
  }
  else {
    FUN_415ba058(&local_28,iVar5,auStack_30);
    local_20 = local_28;
    local_1c = iStack_24;
    __aeabi_idivmod(iStack_24,1000000);
    local_1c = (1000000 - extraout_r1) + iStack_24;
    p_Var1 = (__time_t *)FUN_415b87e8(&local_20);
    _Var4 = p_Var1[1];
    param_1->tv_sec = *p_Var1;
    param_1->tv_nsec = _Var4;
  }
  return iVar2;
}
