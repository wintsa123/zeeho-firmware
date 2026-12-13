// 功能：功能未能确认；串口的获取路径（uart_get_icount），调用 __wake_up。
// 名称：uart_get_icount
// 地址：0xc0565440
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_get_icount(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 auStack_44 [10];
  undefined4 uStack_1c;

  iVar6 = *(int *)(param_1 + 0x168);
  piVar4 = (int *)(iVar6 + 0xb8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar8 = *piVar4;
    if (iVar8 == 0) goto LAB_c056546e;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar8 + 1;
LAB_c056546e:
  if ((iVar8 == 0) || (iVar6 = *(int *)(iVar6 + 0xc4), iVar6 == 0)) {
    return 0xfffffffb;
  }
  disableIRQinterrupts();
  puVar10 = (undefined4 *)(iVar6 + 0x5c);
  puVar2 = auStack_44;
  do {
    puVar11 = puVar2;
    puVar9 = puVar10;
    puVar10 = puVar9 + 4;
    uVar3 = puVar9[1];
    uVar5 = puVar9[2];
    uVar7 = puVar9[3];
    *puVar11 = *puVar9;
    puVar11[1] = uVar3;
    puVar11[2] = uVar5;
    puVar11[3] = uVar7;
    puVar2 = puVar11 + 4;
  } while (puVar10 != (undefined4 *)(iVar6 + 0x7c));
  uVar3 = puVar9[5];
  uVar5 = puVar9[6];
  puVar11[4] = *puVar10;
  puVar11[5] = uVar3;
  puVar11[6] = uVar5;
  enableIRQinterrupts();
  piVar4 = (int *)(*(int *)(iVar6 + 0x58) + 0xb8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar8 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    __wake_up(*(int *)(iVar6 + 0x58) + 0xbc,3,1);
  }
  *param_2 = auStack_44[0];
  param_2[1] = auStack_44[1];
  param_2[2] = auStack_44[2];
  param_2[3] = auStack_44[3];
  param_2[4] = auStack_44[4];
  param_2[5] = auStack_44[5];
  param_2[6] = auStack_44[6];
  param_2[7] = auStack_44[7];
  param_2[8] = auStack_44[8];
  param_2[9] = auStack_44[9];
  param_2[10] = uStack_1c;
  return 0;
}
