// 功能：释放 bprm 结构：未提交的凭据用 abort_creds 释放并解锁 cred_guard_mutex，file 引用递减、双缓冲 interp 名称释放，最后 kfree bprm
// 名称：free_bprm
// 地址：0xc0496388
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_bprm(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_88 [128];

  if (*(int *)(param_1 + 0x9c) != 0) {
    mutex_unlock(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x338) + 0x298)
    ;
    abort_creds(*(undefined4 *)(param_1 + 0x9c));
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(param_1 + 0x98) + 0x10) + 0xb8);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    fput(*(undefined4 *)(param_1 + 0x98));
  }
  if (*(int *)(param_1 + 0xb4) != *(int *)(param_1 + 0xb0)) {
    kfree();
  }
  kfree(param_1);
  return;
}
