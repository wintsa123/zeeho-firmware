// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000533a4、FUN_00053428、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005380c
// 地址：0x5380c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005380c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  int iVar20;
  int *piVar21;
  bool bVar22;
  int local_60;
  int local_5c;
  int local_50;
  int local_4c;
  byte *local_48;

  iVar13 = param_2 * 0xf4;
  pcVar9 = *(char **)(param_1 + iVar13 + 0x18);
  iVar10 = *(int *)(param_1 + iVar13 + 0x14);
  iVar14 = *(int *)(param_1 + 0x318);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar5 = *(int *)(param_1 + 4);
    iVar2 = iVar5 + param_3;
    local_50 = iVar5;
  }
  else {
    iVar5 = *(int *)(param_1 + 4);
    local_50 = 0;
    iVar2 = param_3;
  }
  bVar22 = iVar5 * 3 == iVar2;
  if (iVar2 <= iVar5 * 3) {
    bVar22 = *(int *)(param_1 + 0x28bc) == 3;
  }
  if (bVar22) {
    iVar5 = iVar5 >> 8;
    if (param_7 < iVar5 && -1 < param_7) {
      local_5c = param_7 + 1;
    }
    else {
      param_7 = 0;
      local_5c = iVar5;
    }
    iVar2 = FUN_000533a4(iVar13 + 0x14 + param_1,param_4,param_5,param_6,iVar14);
    if (iVar2 == 0) {
      if (*(int *)(param_2 * 0xf4 + param_1 + 0x104) == 0) {
        if (pcVar9[0x1e3] != '\0') {
          local_60 = param_1 + iVar10 * 0x40 + 0x2574;
          iVar14 = iVar14 + -4;
          local_48 = (byte *)(param_1 + iVar13 + 0x4f);
          local_4c = 0;
          do {
            local_48 = local_48 + 1;
            iVar17 = ((uint)*local_48 + iVar10) * 0x298 + param_1 + 0x31c;
            if (0 < iVar5) {
              puVar7 = (undefined4 *)(local_60 + -4);
              iVar18 = 0;
              do {
                iVar18 = iVar18 + 1;
                puVar7 = puVar7 + 1;
                *puVar7 = 0x1000000;
              } while (iVar5 != iVar18);
            }
            iVar18 = iVar14;
            if (iVar14 < 0) {
              do {
                iVar18 = iVar18 + 5;
              } while (iVar18 < 0);
            }
            iVar11 = iVar18 << 2;
            iVar20 = -3;
            do {
              iVar3 = *(int *)(param_1 + 4);
              iVar8 = 0x18;
              iVar12 = iVar18 * 0x10;
              iVar18 = iVar18 + 1;
              iVar12 = *(int *)(iVar11 + iVar17 + 4) + iVar12 + 2;
              if (iVar18 < 5) {
                iVar8 = iVar18 * 0x80 + 0x18;
              }
              else {
                iVar18 = 0;
              }
              iVar11 = iVar18 * 4;
              iVar1 = iVar3 * iVar20;
              iVar20 = iVar20 + 1;
              iVar12 = FUN_00053428(iVar3,*(undefined4 *)(iVar17 + iVar11 + 4),iVar8 + iVar17,
                                    iVar1 + param_3 + local_50 + -0x7f,0x100,
                                    *(undefined4 *)(iVar17 + iVar12 * 8),
                                    (int)(short)(*(short *)(iVar17 + iVar12 * 8 + 4) - (short)iVar3)
                                    ,0x800000,local_60);
              if (iVar12 != 0) {
                return iVar12;
              }
            } while (iVar20 != 1);
            local_4c = local_4c + 1;
            local_60 = local_60 + 0x40;
          } while (local_4c < (int)(uint)(byte)pcVar9[0x1e3]);
        }
        *(undefined4 *)(param_2 * 0xf4 + param_1 + 0x104) = 1;
      }
      if (param_4 < param_6 + param_4) {
        piVar21 = (int *)(param_1 + (param_4 + 0xbe) * 4);
        pcVar19 = (char *)(param_5 + 0x40 + param_4 + iVar13 + param_1);
        do {
          iVar14 = param_1 + 0x2874;
          if (*pcVar9 < '\x01') {
            iVar13 = *param_8;
          }
          else {
            iVar5 = (int)*pcVar19;
            iVar13 = *param_8;
            if ((-1 < iVar5) && (*(char *)(param_2 * 0xf4 + param_1 + iVar5 + 0x58) == '\0')) {
              iVar14 = param_1 + 0x2574 + (iVar10 + iVar5) * 0x40;
            }
          }
          if (param_7 < local_5c) {
            iVar13 = iVar13 + 0x808;
            iVar5 = *(int *)(param_1 + 0x2f4);
            puVar15 = (uint *)(iVar14 + param_7 * 4);
            do {
              puVar16 = puVar15 + 1;
              uVar6 = *puVar15;
              if (iVar5 == param_2) {
                uVar6 = (uint)((ulonglong)((longlong)(int)uVar6 * (longlong)*piVar21) >> 0x20);
                if ((int)((int)uVar6 >> 0x1f ^ uVar6) < 0x400000) {
                  uVar6 = uVar6 << 9;
                }
                else {
                  uVar6 = ~((int)uVar6 >> 0x1f ^ 0x80000000U);
                }
              }
              uVar4 = LZCOUNT(uVar6) - 1;
              if (7 < (int)uVar4) {
                uVar4 = 8;
              }
              iVar18 = uVar6 << (uVar4 & 0xff);
              iVar17 = iVar13 + -0x800;
              do {
                iVar11 = iVar17 + 8;
                *(int *)(iVar17 + -8) =
                     (int)((ulonglong)((longlong)*(int *)(iVar17 + -8) * (longlong)iVar18) >> 0x20)
                     << (8 - uVar4 & 0xff);
                *(int *)(iVar17 + -4) =
                     (int)((ulonglong)((longlong)*(int *)(iVar17 + -4) * (longlong)iVar18) >> 0x20)
                     << (8 - uVar4 & 0xff);
                iVar17 = iVar11;
              } while (iVar13 != iVar11);
              iVar13 = iVar13 + 0x800;
              puVar15 = puVar16;
            } while ((uint *)(iVar14 + local_5c * 4) != puVar16);
          }
          piVar21 = piVar21 + 1;
          pcVar19 = pcVar19 + 1;
          param_8 = param_8 + 1;
        } while ((int *)(param_1 + (param_6 + param_4) * 4 + 0x2f8) != piVar21);
      }
    }
  }
  else {
    iVar2 = -100;
  }
  return iVar2;
}
