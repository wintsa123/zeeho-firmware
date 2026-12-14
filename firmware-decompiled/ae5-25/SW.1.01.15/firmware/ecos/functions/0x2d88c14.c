// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d1a22a，操作全局量 LAB_ram_02d88d04、LAB_ram_02d88d36，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d88c14
// 地址：0x2d88c14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88c14(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int unaff_gp;

  iVar7 = param_1[3];
  iVar2 = param_1[1];
  iVar5 = *(int *)(iVar7 + 0x174);
  iVar8 = param_1[2];
  iVar3 = (int)*(short *)(iVar5 + 0x10);
  iVar6 = (int)*(short *)(iVar5 + 10);
  if ((byte)(*(char *)(iVar5 + 8) + 0x40U) < 0x20) {
    if ((iVar3 != 0) || (iVar6 + 0x10 < *(int *)(iVar5 + 0x1c))) {
      while (iVar3 <= iVar6 + 0x10) {
        if (iVar8 <= iVar2) {
LAB_ram_02d88d04:
          *(short *)(iVar5 + 0x10) = (short)iVar3;
          param_1[1] = iVar2;
          return 0;
        }
        if (iVar6 <= iVar3) {
          *(undefined1 *)((iVar3 - iVar6) + iVar5 + 0x38) = *(undefined1 *)(*param_1 + iVar2);
        }
        iVar3 = iVar3 + 1;
        *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + -1;
        iVar2 = iVar2 + 1;
        if (*(int *)(iVar5 + 0x18) != 0) {
          *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
        }
      }
      param_1[1] = iVar2;
      if (*(char *)(iVar5 + 0x38) < '\0') {
        pcVar10 = *(code **)(unaff_gp + -0x19c4);
        pcVar1 = *(code **)(unaff_gp + -0x19c8);
        if (pcVar1 != (code *)0x0) {
          iVar5 = iVar5 + 0x39;
          uVar9 = *(uint *)(unaff_gp + -0x19d0);
          iVar2 = *(int *)(unaff_gp + -0x19cc);
          if ((iVar2 == 0) || (uVar9 == 0)) {
            uVar9 = 0x10;
          }
          else {
            uVar4 = uVar9;
            if (0x10 < uVar9) {
              uVar4 = 0x10;
            }
            FUN_ram_02d10ba6(iVar2,iVar5,uVar4);
            FUN_ram_02d1a22a(iVar2,uVar9);
            iVar5 = iVar2;
          }
          if (pcVar10 == (code *)0x0) {
            (*pcVar1)(iVar5,uVar9);
          }
          else {
            (*pcVar10)(pcVar1,iVar5,uVar9);
          }
        }
      }
    }
  }
  else if (*(char *)(iVar5 + 8) == -3) {
    while (iVar3 <= iVar6) {
      if (iVar8 <= iVar2) goto LAB_ram_02d88d04;
      if (iVar6 <= iVar3) {
        *(undefined1 *)(iVar5 + 0x38) = *(undefined1 *)(*param_1 + iVar2);
      }
      iVar3 = iVar3 + 1;
      *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + -1;
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar5 + 0x18) != 0) {
        *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + -1;
      }
    }
    param_1[1] = iVar2;
    *(byte *)(iVar5 + 0xe) = *(byte *)(iVar5 + 0x38);
    if ((*(byte *)(iVar5 + 0x38) & 1) != 0) {
      *(undefined2 *)(iVar5 + 0x10) = 0;
      *(undefined2 *)(iVar5 + 10) = 0;
      pcVar1 = FUN_ram_02d881fe;
      goto LAB_ram_02d88d36;
    }
  }
  pcVar1 = FUN_ram_02d89ab4;
LAB_ram_02d88d36:
  *(code **)(iVar7 + 8) = pcVar1;
  return 1;
}
