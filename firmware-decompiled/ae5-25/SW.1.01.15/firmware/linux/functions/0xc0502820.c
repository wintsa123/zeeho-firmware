// 功能：会话 keyring 切换的 task_work 回调：从回调参数取出新凭据，commit_creds 安装到当前进程并 __put_cred 释放旧凭据引用。
// 名称：key_change_session_keyring
// 地址：0xc0502820
// 组件：Linux
// 反编译器：Ghidra 12.2

void key_change_session_keyring(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_90 [128];

  piVar6 = (int *)(param_1 + -0x70);
  iVar4 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
  iVar5 = *(int *)(iVar4 + 0x308);
  if (-1 < *(int *)(iVar4 + 0xc) << 0x1d) {
    *(undefined4 *)(param_1 + -0x6c) = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)(param_1 + -0x5c) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(param_1 + -100) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + -0x54) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(param_1 + -0x68) = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(param_1 + -0x58) = *(undefined4 *)(iVar5 + 0x18);
    *(undefined4 *)(param_1 + -0x60) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(param_1 + -0x50) = *(undefined4 *)(iVar5 + 0x20);
    piVar2 = *(int **)(iVar5 + 100);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    *(int **)(param_1 + -0xc) = piVar2;
    *(undefined **)(param_1 + -8) = &DAT_c0808774;
    piVar2 = *(int **)(iVar5 + 0x6c);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    *(int **)(param_1 + -4) = piVar2;
    *(undefined4 *)(param_1 + -0x4c) = *(undefined4 *)(iVar5 + 0x24);
    uVar3 = *(undefined4 *)(iVar5 + 0x2c);
    *(undefined4 *)(param_1 + -0x48) = *(undefined4 *)(iVar5 + 0x28);
    *(undefined4 *)(param_1 + -0x44) = uVar3;
    uVar3 = *(undefined4 *)(iVar5 + 0x34);
    *(undefined4 *)(param_1 + -0x40) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(param_1 + -0x3c) = uVar3;
    uVar3 = *(undefined4 *)(iVar5 + 0x3c);
    *(undefined4 *)(param_1 + -0x38) = *(undefined4 *)(iVar5 + 0x38);
    *(undefined4 *)(param_1 + -0x34) = uVar3;
    uVar3 = *(undefined4 *)(iVar5 + 0x4c);
    *(undefined4 *)(param_1 + -0x28) = *(undefined4 *)(iVar5 + 0x48);
    *(undefined4 *)(param_1 + -0x24) = uVar3;
    uVar3 = *(undefined4 *)(iVar5 + 0x44);
    *(undefined4 *)(param_1 + -0x30) = *(undefined4 *)(iVar5 + 0x40);
    *(undefined4 *)(param_1 + -0x2c) = uVar3;
    *(undefined1 *)(param_1 + -0x20) = *(undefined1 *)(iVar5 + 0x50);
    piVar2 = *(int **)(iVar5 + 0x5c);
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    *(int **)(param_1 + -0x14) = piVar2;
    piVar2 = *(int **)(iVar5 + 0x58);
    if (piVar2 != (int *)0x0) {
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    *(int **)(param_1 + -0x18) = piVar2;
    commit_creds(piVar6);
    return;
  }
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar4 = *piVar6;
    bVar1 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar1);
  *piVar6 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    __put_cred(piVar6);
    return;
  }
  return;
}
