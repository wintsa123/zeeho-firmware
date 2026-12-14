// 功能：通过 cred_guard_mutex 与 ptrace_may_access 检查后获取目标任务的 mm 引用，失败返回相应错误码。
// 名称：mm_access
// 地址：0xc041d7e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int mm_access(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_90 [128];

  iVar2 = mutex_lock_killable(*(int *)(param_1 + 0x338) + 0x298);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x178);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0xc) << 10 < 0) {
      iVar5 = 0;
      goto LAB_c041d84a;
    }
    piVar4 = (int *)(iVar2 + 0x28);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  iVar5 = iVar2;
  if (((iVar2 != 0) &&
      (*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x178) != iVar2)) &&
     (iVar3 = ptrace_may_access(param_1,param_2), iVar3 == 0)) {
    iVar5 = -0xd;
    mmput(iVar2);
  }
LAB_c041d84a:
  mutex_unlock(*(int *)(param_1 + 0x338) + 0x298);
  return iVar5;
}
