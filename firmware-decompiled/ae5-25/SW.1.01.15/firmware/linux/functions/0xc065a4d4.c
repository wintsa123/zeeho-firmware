// 功能：终止 TIME_WAIT 套接字：从绑定桶和 ehash 摘除，递减引用并释放，同时处理定时器与告警。
// 名称：inet_twsk_kill
// 地址：0xc065a4d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_twsk_kill(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x50) + 4);
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x54);
    *piVar3 = iVar2;
    if (-1 < iVar2 << 0x1f) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    if (*(int *)(param_1 + 100) == 1) {
      warn_slowpath_null("include/net/sock.h",0x272);
    }
    piVar3 = (int *)(param_1 + 100);
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + -1;
  }
  inet_twsk_bind_unhash(param_1,uVar4);
  piVar3 = *(int **)(param_1 + 0x50);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  inet_twsk_put(param_1,0,iVar2 + -1,param_4);
  return;
}
