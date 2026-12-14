// 功能：SHM 锁页额度检查与记账：页数=(len+0xfff)>>12，若超 RLIMIT_MEMLOCK 且无 CAP_IPC_LOCK 返回 0；否则递增 user->locked_shm 并累加 locked_vm，返回 1。
// 名称：user_shm_lock
// 地址：0xc047db78
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 user_shm_lock(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_10;

  uVar4 = param_1 + 0xfffU >> 0xc;
  uVar2 = *(uint *)(*(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x338) + 0x220);
  if (uVar2 == 0xffffffff) {
    iVar3 = param_2[6];
  }
  else {
    iVar3 = param_2[6];
    if (uVar2 >> 0xc < uVar4 + iVar3) {
      uStack_10 = param_4;
      iVar3 = capable(0xe);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = param_2[6];
    }
  }
  HintPreloadData(param_2);
  do {
    ExclusiveAccess(param_2);
    bVar1 = (bool)hasExclusiveAccess(param_2);
  } while (!bVar1);
  *param_2 = *param_2 + 1;
  param_2[6] = iVar3 + uVar4;
  return 1;
}
