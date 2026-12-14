// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4151cc14、builtin_strncpy，使用字符串 "ERCP"，并访问全局量 LAB_4151cd78，根据条件分支处理。
// 名称：FUN_4151cc18
// 地址：0x4151cc18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4151cc18(int *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int *piVar6;
  undefined4 extraout_r2;
  undefined4 *extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int iVar7;
  char *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;

  if (param_1 == (int *)0x0) {
    uVar4 = 0xfffffffe;
  }
  else {
    if (*param_1 == 0x50435245) {
      if (param_1[3] << 0x1e < 0) {
        param_1[0xc] = param_3;
        return 0;
      }
    }
    else {
      if (*param_1 != 0x45524350) {
        return 0xfffffffc;
      }
      iVar2 = FUN_4151cc14(param_1[3]);
      if (iVar2 << 0x1e < 0) {
        builtin_strncpy(extraout_r3,"ERCP",4);
        uVar4 = FUN_4151cc14(*(undefined4 *)(extraout_r3 + 4));
        *(undefined4 *)(extraout_r3_00 + 4) = uVar4;
        uVar3 = FUN_4151cc14(*(undefined4 *)(extraout_r3_00 + 8));
        *(uint *)(extraout_r3_01 + 8) = uVar3;
        *(int *)(extraout_r3_01 + 0xc) = iVar2;
        uVar4 = FUN_4151cc14(*(undefined4 *)(extraout_r3_01 + 0x10));
        *(undefined4 *)(extraout_r3_02 + 0x10) = uVar4;
        uVar13 = FUN_4151cc14(*(undefined4 *)(extraout_r3_02 + 0x14));
        piVar6 = (int *)((ulonglong)uVar13 >> 0x20);
        *(int *)(extraout_r3_03 + 0x14) = (int)uVar13;
        *(undefined4 *)(extraout_r3_03 + 0x30) = extraout_r2;
        *(ushort *)(extraout_r3_03 + 0x18) =
             *(ushort *)(extraout_r3_03 + 0x18) << 8 | *(ushort *)(extraout_r3_03 + 0x18) >> 8;
        *(ushort *)(extraout_r3_03 + 0x1a) =
             *(ushort *)(extraout_r3_03 + 0x1a) << 8 | *(ushort *)(extraout_r3_03 + 0x1a) >> 8;
        *(ushort *)(extraout_r3_03 + 0x1c) =
             *(ushort *)(extraout_r3_03 + 0x1c) << 8 | *(ushort *)(extraout_r3_03 + 0x1c) >> 8;
        *(ushort *)(extraout_r3_03 + 0x1e) =
             *(ushort *)(extraout_r3_03 + 0x1e) << 8 | *(ushort *)(extraout_r3_03 + 0x1e) >> 8;
        *(ushort *)(extraout_r3_03 + 0x20) =
             *(ushort *)(extraout_r3_03 + 0x20) << 8 | *(ushort *)(extraout_r3_03 + 0x20) >> 8;
        uVar12 = (*(ushort *)(extraout_r3_03 + 0x22) & 0xff) << 8 |
                 (uint)(*(ushort *)(extraout_r3_03 + 0x22) >> 8);
        *(short *)(extraout_r3_03 + 0x22) = (short)uVar12;
        uVar10 = (uint)(*(ushort *)(extraout_r3_03 + 0x24) >> 8) |
                 (*(ushort *)(extraout_r3_03 + 0x24) & 0xff) << 8;
        *(short *)(extraout_r3_03 + 0x24) = (short)uVar10;
        *(ushort *)(extraout_r3_03 + 0x28) =
             *(ushort *)(extraout_r3_03 + 0x28) << 8 | *(ushort *)(extraout_r3_03 + 0x28) >> 8;
        uVar11 = (uint)(*(ushort *)(extraout_r3_03 + 0x26) >> 8) |
                 (*(ushort *)(extraout_r3_03 + 0x26) & 0xff) << 8;
        *(short *)(extraout_r3_03 + 0x26) = (short)uVar11;
        iVar2 = extraout_r3_03;
        if ((piVar6 != (int *)0x0) && (*piVar6 << 0x1f < 0)) {
          uVar4 = FUN_4151cc14(*(undefined4 *)piVar6[1]);
          *extraout_r2_00 = uVar4;
          uVar4 = FUN_4151cc14(extraout_r2_00[1]);
          *(undefined4 *)(extraout_r2_01 + 4) = uVar4;
          uVar4 = FUN_4151cc14(*(undefined4 *)(extraout_r2_01 + 0x28));
          *(undefined4 *)(extraout_r2_02 + 0x28) = uVar4;
          iVar2 = extraout_r3_04;
        }
        iVar7 = uVar10 * uVar11;
        uVar5 = 0;
        puVar8 = (ushort *)(iVar2 + uVar12 * 2);
        do {
          for (; uVar1 = *puVar8 << 8 | *puVar8 >> 8, 0 < iVar7; iVar7 = iVar7 + -1) {
            *puVar8 = uVar1;
            puVar8 = puVar8 + 1;
          }
          puVar9 = puVar8;
          if ((uVar5 != 0) && ((puVar8[-1] & 0xfc00) == 0xd800)) {
            puVar9 = puVar8 + 1;
            *puVar8 = uVar1;
          }
          uVar1 = *puVar9 << 8 | *puVar9 >> 8;
          *puVar9 = uVar1;
          if ((short)uVar1 < 0x70) {
            if ((short)uVar1 < 0x6e) {
              if (uVar1 == 0) {
                return 0;
              }
              if (0x37 < uVar1 - 0x1d) goto LAB_4151cd78;
              uVar5 = 0;
              if ((uVar3 & 0x800) != 0) {
                uVar5 = 1;
              }
LAB_4151cd60:
              iVar7 = (byte)(&DAT_41650e0c)[uVar1] - 1;
            }
            else {
              uVar5 = 0;
              puVar9 = puVar9 + 0x10;
              iVar7 = 0;
            }
          }
          else {
            if (uVar1 != 0x70) {
LAB_4151cd78:
              uVar5 = 0;
              goto LAB_4151cd60;
            }
            uVar1 = puVar9[2] >> 8;
            uVar10 = (puVar9[1] & 0xff) << 8 | (uint)(puVar9[1] >> 8);
            puVar9[1] = (ushort)uVar10;
            puVar9[2] = puVar9[2] << 8 | uVar1;
            uVar5 = uVar1 & 2;
            if ((uVar1 & 2) == 0) {
              puVar9 = puVar9 + 2;
              iVar7 = uVar10 - 3;
            }
            else {
              puVar9 = puVar9 + 0x12;
              iVar7 = uVar10 - 0x13;
              uVar5 = 0;
            }
          }
          puVar8 = puVar9 + 1;
        } while( true );
      }
    }
    uVar4 = 0xffffffe4;
  }
  return uVar4;
}
