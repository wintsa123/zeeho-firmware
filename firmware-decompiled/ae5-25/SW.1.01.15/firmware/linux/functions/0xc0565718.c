// 功能：功能未能确认；串口的等待路径（uart_wait_until_sent），调用 __udivsi3、jiffies_to_msecs、msleep_interruptible。
// 名称：uart_wait_until_sent
// 地址：0xc0565718
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_wait_until_sent(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_98 [128];

  iVar4 = *(int *)(param_1 + 0x168);
  piVar3 = (int *)(iVar4 + 0xb8);
  HintPreloadData(piVar3);
  uVar5 = 1;
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    if (iVar6 == 0) goto LAB_c0565746;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar6 + 1;
LAB_c0565746:
  if (iVar6 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar4 + 0xc4);
  if (iVar4 == 0) {
    return;
  }
  if ((*(int *)(iVar4 + 0xa8) == 0) || (*(int *)(iVar4 + 0x48) == 0)) goto LAB_c05657d0;
  iVar6 = *(int *)(iVar4 + 0xa4);
  uVar2 = __udivsi3(iVar6 + -2);
  if (4 < uVar2) {
    uVar5 = uVar2 / 5;
  }
  if (param_2 == 0 || uVar5 <= param_2) {
    if (param_2 != 0) goto LAB_c0565804;
    uVar2 = iVar6 << 1;
  }
  else {
    uVar5 = param_2;
LAB_c0565804:
    uVar2 = iVar6 << 1;
    if (param_2 <= (uint)(iVar6 << 1)) {
      uVar2 = param_2;
    }
  }
  while (iVar6 = (*(code *)**(undefined4 **)(iVar4 + 0xac))(iVar4), iVar6 == 0) {
    jiffies_to_msecs(uVar5);
    msleep_interruptible();
    if ((**(int **)(*(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc) + 4) << 0x1f < 0) ||
       ((int)uVar2 < 0)) break;
  }
LAB_c05657d0:
  piVar3 = (int *)(*(int *)(iVar4 + 0x58) + 0xb8);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    __wake_up(*(int *)(iVar4 + 0x58) + 0xbc,3,1);
    return;
  }
  return;
}
