// 功能：功能未能确认；串口的等待路径（uart_wait_modem_status），调用 add_wait_queue、remove_wait_queue、__wake_up。
// 名称：uart_wait_modem_status
// 地址：0xc05658e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 uart_wait_modem_status(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iStack_a0;
  uint uStack_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int aiStack_80 [10];
  undefined4 uStack_58;
  int aiStack_54 [10];
  undefined4 uStack_2c;

  piVar4 = (int *)(param_1 + 0xb8);
  uStack_90 = *(undefined4 *)(((uint)&iStack_a0 & 0xffffe000) + 0xc);
  uStack_8c = 0xc0434289;
  uStack_94 = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4;
    if (iVar2 == 0) goto LAB_c0565930;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2 + 1;
LAB_c0565930:
  if ((iVar2 == 0) || (iVar2 = *(int *)(param_1 + 0xc4), iVar2 == 0)) {
    return 0xfffffffb;
  }
  disableIRQinterrupts();
  piVar4 = (int *)(iVar2 + 0x5c);
  piVar12 = aiStack_80;
  do {
    piVar11 = piVar12;
    piVar9 = piVar4;
    piVar4 = piVar9 + 4;
    iVar3 = piVar9[1];
    iVar5 = piVar9[2];
    iVar6 = piVar9[3];
    *piVar11 = *piVar9;
    piVar11[1] = iVar3;
    piVar11[2] = iVar5;
    piVar11[3] = iVar6;
    piVar12 = piVar11 + 4;
  } while (piVar4 != (int *)(iVar2 + 0x7c));
  iVar3 = piVar9[5];
  iVar5 = piVar9[6];
  piVar11[4] = *piVar4;
  piVar11[5] = iVar3;
  piVar11[6] = iVar5;
  pcVar7 = *(code **)(*(int *)(iVar2 + 0xac) + 0x24);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(iVar2);
  }
  enableIRQinterrupts();
  iStack_a0 = param_1 + 0x68;
  uStack_9c = 0xffffe000;
  add_wait_queue(iStack_a0,&uStack_94);
  while( true ) {
    disableIRQinterrupts();
    piVar4 = aiStack_54;
    piVar12 = (int *)(iVar2 + 0x5c);
    do {
      piVar11 = piVar12;
      piVar9 = piVar4;
      piVar12 = piVar11 + 4;
      iVar3 = piVar11[1];
      iVar5 = piVar11[2];
      iVar6 = piVar11[3];
      *piVar9 = *piVar11;
      piVar9[1] = iVar3;
      piVar9[2] = iVar5;
      piVar9[3] = iVar6;
      piVar4 = piVar9 + 4;
    } while (piVar12 != (int *)(iVar2 + 0x7c));
    iVar3 = piVar11[5];
    iVar5 = piVar11[6];
    piVar9[4] = *piVar12;
    piVar9[5] = iVar3;
    piVar9[6] = iVar5;
    enableIRQinterrupts();
    **(undefined4 **)(((uint)&iStack_a0 & 0xffffe000) + 0xc) = 1;
    if (((param_2 & 0x80) != 0) && (aiStack_54[2] != aiStack_80[2])) {
      uVar10 = 0;
      puVar8 = *(undefined4 **)((uStack_9c & (uint)&iStack_a0) + 0xc);
      goto LAB_c0565a50;
    }
    if (((((int)(param_2 << 0x17) < 0) && (aiStack_54[1] != aiStack_80[1])) ||
        (((int)(param_2 << 0x19) < 0 && (aiStack_54[3] != aiStack_80[3])))) ||
       (((int)(param_2 << 0x1a) < 0 && (aiStack_54[0] != aiStack_80[0])))) {
      uVar10 = 0;
      puVar8 = *(undefined4 **)(((uint)&iStack_a0 & 0xffffe000) + 0xc);
      goto LAB_c0565a50;
    }
    schedule();
    puVar8 = *(undefined4 **)(((uint)&iStack_a0 & 0xffffe000) + 0xc);
    if (*(int *)puVar8[1] << 0x1f < 0) break;
    aiStack_80[0] = aiStack_54[0];
    aiStack_80[1] = aiStack_54[1];
    aiStack_80[2] = aiStack_54[2];
    aiStack_80[3] = aiStack_54[3];
    aiStack_80[4] = aiStack_54[4];
    aiStack_80[5] = aiStack_54[5];
    aiStack_80[6] = aiStack_54[6];
    aiStack_80[7] = aiStack_54[7];
    aiStack_80[8] = aiStack_54[8];
    aiStack_80[9] = aiStack_54[9];
    uStack_58 = uStack_2c;
  }
  uVar10 = 0xfffffe00;
LAB_c0565a50:
  *puVar8 = 0;
  remove_wait_queue(iStack_a0,&uStack_94);
  piVar4 = (int *)(*(int *)(iVar2 + 0x58) + 0xb8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    __wake_up(*(int *)(iVar2 + 0x58) + 0xbc,3,1);
    return uVar10;
  }
  return uVar10;
}
