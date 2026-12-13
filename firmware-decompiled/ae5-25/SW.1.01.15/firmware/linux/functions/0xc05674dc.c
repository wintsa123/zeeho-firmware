// 功能：功能未能确认；可见对 disableIRQinterrupts、uart_insert_char 的调用。
// 名称：sunplus_uart_rxdma1_irq
// 地址：0xc05674dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sunplus_uart_rxdma1_irq(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  disableIRQinterrupts();
  puVar12 = *(undefined4 **)(*(int *)(param_2 + 0xf8) + 0x10c);
  iVar5 = *(int *)(*(int *)(param_2 + 0x58) + 0x4c);
  puVar11 = (uint *)*puVar12;
  uVar3 = puVar11[5];
  uVar10 = puVar11[1];
  uVar7 = uVar3 - uVar10;
  uVar6 = puVar11[4] - puVar11[1];
  puVar8 = (undefined4 *)(uVar7 + puVar12[6]);
  if (uVar7 < uVar6) {
    uVar10 = uVar10 + (uVar6 - uVar3);
    iVar4 = puVar12[5];
  }
  else {
    iVar4 = puVar12[5];
    uVar10 = uVar10 + iVar4 + uVar6;
  }
  puVar2 = (undefined4 *)(puVar12[6] + iVar4);
  if (uVar7 >= uVar6) {
    uVar10 = uVar10 - uVar3;
  }
  if (((uRamf0800000 & 0xfffe) == 0x650) || (uRamf0800000 == 0x680)) {
    uVar3 = puVar11[5] + uVar10;
    if (puVar11[7] < uVar3) {
      puVar11[5] = uVar3 - iVar4;
    }
    else {
      puVar11[5] = uVar3;
    }
    *puVar11 = *puVar11 | 0x80000000;
    if (-1 < (int)(puVar11[9] << 7)) {
      *puVar11 = *puVar11 | 0x20;
    }
  }
  uVar3 = 0;
  if (uVar10 != 0) {
    do {
      while ((((uint)puVar8 & 0x1f) == 0 && (0x1f < uVar10 - uVar3))) {
        uStack_48 = *puVar8;
        uStack_44 = puVar8[1];
        uStack_40 = puVar8[2];
        uStack_3c = puVar8[3];
        uStack_38 = puVar8[4];
        uStack_34 = puVar8[5];
        uStack_30 = puVar8[6];
        uStack_2c = puVar8[7];
        puVar9 = &uStack_48;
        do {
          puVar13 = (undefined4 *)((int)puVar9 + 1);
          uVar1 = *(undefined1 *)puVar9;
          *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
          uart_insert_char(param_2,0,8,uVar1,0);
          puVar9 = puVar13;
        } while (puVar13 != &uStack_28);
        puVar8 = puVar8 + 8;
        uVar3 = uVar3 + 0x20;
        if (puVar2 <= puVar8) {
          puVar8 = (undefined4 *)puVar12[6];
        }
        if (uVar10 <= uVar3) goto LAB_c0567466;
      }
      *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + 1;
      puVar9 = (undefined4 *)((int)puVar8 + 1);
      uVar3 = uVar3 + 1;
      uart_insert_char(param_2,0,8,*(undefined1 *)puVar8,0);
      puVar8 = puVar9;
      if (puVar2 <= puVar9) {
        puVar8 = (undefined4 *)puVar12[6];
      }
    } while (uVar3 < uVar10);
  }
LAB_c0567466:
  tty_flip_buffer_push(*(undefined4 *)(iVar5 + 400));
  if (((uRamf0800000 & 0xfffe) != 0x650) && (uRamf0800000 != 0x680)) {
    uVar10 = uVar10 + puVar11[5];
    if (puVar11[7] < uVar10) {
      uVar10 = uVar10 - puVar12[5];
    }
    puVar11[5] = uVar10;
    *puVar11 = *puVar11 | 0x80000000;
  }
  return 1;
}
