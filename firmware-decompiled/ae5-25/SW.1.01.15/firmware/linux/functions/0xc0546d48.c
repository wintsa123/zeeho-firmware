// 功能：输出 gpiolib 序列文件：打印 gpio_chip 名称、GPIO 编号范围及父设备，若芯片提供 debug_show 回调则调用，否则逐线打印方向、label、申请者、电平与 IRQ 状态。
// 名称：gpiolib_seq_show
// 地址：0xc0546d48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gpiolib_seq_show(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_r2;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined1 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined *puVar16;
  undefined1 *puStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  piVar12 = *(int **)(param_2 + 0x184);
  iVar6 = *(int *)(param_2 + 0x34);
  if (piVar12 == (int *)0x0) {
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_2 + 0x10);
    }
    seq_printf(param_1,"%s%s: (dangling chip)",*(undefined4 *)(param_1 + 0x48),iVar6);
    return 0;
  }
  if (iVar6 == 0) {
    iVar6 = *(int *)(param_2 + 0x10);
  }
  iVar3 = *(int *)(param_2 + 0x18c);
  pcVar1 = (char *)((uint)*(ushort *)(param_2 + 400) + iVar3 + -1);
  seq_printf(param_1,"%s%s: GPIOs %d-%d",*(undefined4 *)(param_1 + 0x48),iVar6,iVar3,pcVar1);
  iVar6 = piVar12[2];
  if (iVar6 != 0) {
    if (*(undefined4 **)(iVar6 + 0x40) == (undefined4 *)0x0) {
      pcVar4 = "no-bus";
    }
    else {
      pcVar4 = (char *)**(undefined4 **)(iVar6 + 0x40);
    }
    iVar7 = *(int *)(iVar6 + 0x2c);
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar6 + 8);
    }
    seq_printf(param_1,", parent: %s/%s",pcVar4,iVar7,iVar3,pcVar1);
  }
  uVar5 = 0;
  if (*piVar12 != 0) {
    seq_printf(param_1,&DAT_c074fda8);
    uVar5 = extraout_r2;
  }
  if ((char)piVar12[0x13] != '\0') {
    seq_printf(param_1,", can sleep",uVar5,(char)piVar12[0x13],iVar3,pcVar1);
  }
  seq_printf(param_1,":\n");
  if ((code *)piVar12[0xf] == (code *)0x0) {
    uVar15 = (uint)*(ushort *)(param_2 + 400);
    iVar7 = *(int *)(param_2 + 0x184);
    iVar6 = *(int *)(param_2 + 0x188);
    iVar13 = *(int *)(param_2 + 0x18c);
    if (uVar15 != 0) {
      puStack_34 = &DAT_c07556d8;
      pcStack_30 = "out";
      pcStack_2c = "in ";
      uVar11 = 0;
      do {
        iVar14 = iVar13 + uVar11;
        if (*(int *)(iVar6 + 4) << 0x1f < 0) {
          gpiod_get_direction(iVar6);
          pcVar8 = *(code **)(iVar7 + 0x24);
          uVar15 = *(uint *)(iVar6 + 4);
          puVar9 = *(undefined1 **)(iVar6 + 0xc);
          if (*(undefined1 **)(iVar6 + 0xc) == (undefined1 *)0x0) {
            puVar9 = puStack_34;
          }
          iVar3 = *(int *)(iVar6 + 8);
          pcVar1 = pcStack_2c;
          if ((*(uint *)(iVar6 + 4) & 2) != 0) {
            pcVar1 = pcStack_30;
          }
          if (pcVar8 == (code *)0x0) {
            puVar16 = &DAT_c0762990;
          }
          else {
            iVar2 = (*pcVar8)(iVar7,uVar11);
            puVar16 = &DAT_c0762994;
            if (iVar2 == 0) {
              puVar16 = &DAT_c0762998;
            }
          }
          puVar10 = &DAT_c0758ddc;
          if ((uVar15 & 0x200) != 0) {
            puVar10 = (undefined2 *)&DAT_c076299c;
          }
          seq_printf(param_1," gpio-%-3d (%-20.20s|%-20.20s) %s %s %s",iVar14,puVar9,iVar3,pcVar1,
                     puVar16,puVar10);
          seq_printf(param_1,"\n");
          uVar15 = (uint)*(ushort *)(param_2 + 400);
        }
        else if (*(int *)(iVar6 + 0xc) != 0) {
          seq_printf(param_1," gpio-%-3d (%-20.20s)\n",iVar14,*(int *)(iVar6 + 0xc),iVar3,pcVar1);
          uVar15 = (uint)*(ushort *)(param_2 + 400);
        }
        uVar11 = uVar11 + 1;
        iVar6 = iVar6 + 0x10;
      } while (uVar11 < uVar15);
    }
  }
  else {
    (*(code *)piVar12[0xf])(param_1,piVar12);
  }
  return 0;
}
