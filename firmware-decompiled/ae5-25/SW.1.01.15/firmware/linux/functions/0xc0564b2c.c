// 功能：功能未能确认；可见对 HintPreloadData、ExclusiveAccess 的调用。
// 名称：uart_unthrottle
// 地址：0xc0564b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_unthrottle(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar3 = *(int *)(param_1 + 0x168);
  if (iVar3 == 0) {
    return;
  }
  piVar2 = (int *)(iVar3 + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar5 = *piVar2;
    if (iVar5 == 0) goto LAB_c0564b5e;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar5 + 1;
LAB_c0564b5e:
  if (iVar5 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar3 + 0xc4);
  if (iVar3 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x70) & 0x1000) == 0) {
    if (-1 < *(int *)(param_1 + 0x78)) goto LAB_c0564bdc;
    uVar6 = 4;
    uVar7 = 0;
LAB_c0564c10:
    if ((uVar6 & *(uint *)(iVar3 + 0x98)) == 0) {
LAB_c0564ba2:
      disableIRQinterrupts();
      uVar4 = *(uint *)(iVar3 + 0xa0);
      uVar6 = uVar4 | 4;
      *(uint *)(iVar3 + 0xa0) = uVar6;
      if (uVar4 != uVar6) {
        (**(code **)(*(int *)(iVar3 + 0xac) + 4))(iVar3);
      }
    }
    else {
LAB_c0564b88:
      (**(code **)(*(int *)(iVar3 + 0xac) + 0x18))(iVar3);
      uVar6 = uVar6 & ~*(uint *)(iVar3 + 0x98);
      uVar7 = uVar6 & 0x10;
      if ((int)(uVar6 << 0x1d) < 0) goto LAB_c0564ba2;
    }
    if (uVar7 == 0) goto LAB_c0564bdc;
  }
  else {
    if (*(int *)(param_1 + 0x78) < 0) {
      uVar6 = 0x14;
      uVar7 = 0x10;
      goto LAB_c0564c10;
    }
    if (*(int *)(iVar3 + 0x98) << 0x1b < 0) {
      uVar6 = 0x10;
      goto LAB_c0564b88;
    }
  }
  uart_send_xchar(param_1,*(undefined1 *)(param_1 + 0x89));
LAB_c0564bdc:
  piVar2 = (int *)(*(int *)(iVar3 + 0x58) + 0xb8);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar5 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    __wake_up(*(int *)(iVar3 + 0x58) + 0xbc,3,1);
    return;
  }
  return;
}
