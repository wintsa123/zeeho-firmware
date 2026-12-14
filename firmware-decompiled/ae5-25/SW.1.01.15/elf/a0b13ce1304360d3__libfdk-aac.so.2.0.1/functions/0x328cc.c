// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4638、LZCOUNT，操作全局量 DAT_000b8b0c、DAT_000b8b20，根据条件分支处理，包含循环遍历。
// 名称：FUN_000328cc
// 地址：0x328cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000328cc(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int local_50;
  int local_4c;
  int *local_44;
  undefined4 *local_40;
  short *local_34;

  iVar8 = param_3[3];
  iVar14 = *param_3;
  iVar13 = param_3[1];
  iVar12 = param_3[4];
  if (0 < param_4) {
    local_40 = (undefined4 *)(param_2 + -4);
    local_34 = (short *)&DAT_000b8b0c;
    local_44 = param_1;
    do {
      local_40 = local_40 + 1;
      piVar17 = (int *)*local_40;
      local_4c = *piVar17;
      if (0 < local_4c) {
        iVar11 = piVar17[2];
        iVar9 = 0;
        local_50 = piVar17[1];
        iVar1 = 0;
        iVar16 = 0;
        do {
          iVar1 = iVar1 + iVar11;
          if (0 < iVar11) {
            piVar2 = (int *)(piVar17[0x20d] + iVar16 * 4);
            do {
              piVar10 = piVar2 + 1;
              iVar9 = iVar9 + (*piVar2 >> 6);
              piVar2 = piVar10;
            } while ((int *)(iVar16 * 4 + piVar17[0x20d] + iVar11 * 4) != piVar10);
          }
          iVar16 = iVar16 + local_50;
        } while (iVar16 < local_4c);
        iVar16 = -0x80000000;
        if (iVar1 != 0 && iVar9 != 0) {
          iVar1 = FUN_000a4638();
          if (iVar9 < 1) {
            iVar16 = -0x74000000;
          }
          else {
            iVar11 = -0x80000000 - (iVar9 << (LZCOUNT(iVar9) - 1U & 0xff));
            uVar3 = 1 - LZCOUNT(iVar9);
            sVar4 = -0x8000;
            uVar15 = 0;
            iVar9 = iVar11;
            psVar6 = local_34;
            while( true ) {
              psVar6 = psVar6 + 1;
              uVar15 = (uint)((uint6)((int6)iVar9 * (int6)sVar4 + (int6)(int)uVar15 * 0x10000) >>
                             0x10);
              iVar9 = (int)((ulonglong)((longlong)iVar9 * (longlong)iVar11) >> 0x20) << 1;
              if (psVar6 == (short *)&DAT_000b8b20) break;
              sVar4 = *psVar6;
            }
            iVar9 = (int)((longlong)(int)uVar15 * 0x71547653 + ((ulonglong)uVar15 << 0x20) >> 0x20);
            if (uVar3 == 0) {
              uVar15 = 5;
            }
            else {
              if ((int)uVar3 < 0) {
                uVar15 = ~uVar3;
              }
              else {
                uVar15 = uVar3;
              }
              iVar11 = LZCOUNT(uVar15);
              iVar9 = (iVar9 >> (0x20U - iVar11 & 0xff)) + (uVar3 << (iVar11 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar11)) {
                iVar16 = (iVar9 << (0x1bU - iVar11 & 0xff)) + 0xc000000;
                goto LAB_00032a86;
              }
              uVar15 = iVar11 - 0x1b;
            }
            iVar16 = (iVar9 >> (uVar15 & 0xff)) + 0xc000000;
          }
LAB_00032a86:
          iVar16 = iVar16 - iVar1;
          piVar17 = (int *)*local_40;
          local_4c = *piVar17;
          if (local_4c < 1) goto LAB_000329fa;
          local_50 = piVar17[1];
          iVar11 = piVar17[2];
        }
        iVar1 = 0;
        piVar17 = (int *)(*local_44 + 0x20a0);
        do {
          if (0 < iVar11) {
            piVar2 = piVar17 + -0x3d;
            iVar9 = 0;
            piVar10 = piVar17;
            do {
              iVar9 = iVar9 + 1;
              piVar2 = piVar2 + 1;
              iVar5 = *piVar2;
              if (iVar13 < iVar16 - *piVar10) {
                iVar7 = iVar12 + (int)((ulonglong)
                                       ((longlong)
                                        ((int)((ulonglong)((longlong)iVar8 * 0x268826c0) >> 0x20) <<
                                        1) * (longlong)(iVar16 - *piVar10)) >> 0x20) * 2;
                if (iVar7 < iVar14) {
                  iVar7 = iVar14;
                }
                iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar7) >> 0x20) * 0x80;
                if (-0xa4d3c3 < iVar5) {
                  iVar5 = -0xa4d3c2;
                }
              }
              *piVar2 = iVar5;
              piVar10 = piVar10 + 1;
            } while (iVar11 != iVar9);
          }
          iVar1 = iVar1 + local_50;
          piVar17 = piVar17 + local_50;
        } while (iVar1 < local_4c);
      }
LAB_000329fa:
      local_44 = local_44 + 1;
    } while (param_1 + param_4 != local_44);
  }
  return;
}
