// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bb60、LZCOUNT，操作全局量 LAB_00047892、DAT_000b9b60，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047754
// 地址：0x47754
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00047754(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int *piVar15;
  int local_1028 [1025];

  if (param_7 != 0) {
    piVar3 = local_1028;
    iVar8 = param_6[param_5];
    FUN_0003bb60(param_1,iVar8,piVar3);
    iVar14 = iVar8 + -1;
    if (iVar14 < 2) {
      iVar8 = 1;
    }
    else {
      uVar10 = iVar8 - 3U >> 1;
      piVar4 = piVar3;
      do {
        iVar8 = (piVar4[1] - (piVar4[1] >> 2)) + (local_1028[0] >> 2);
        piVar4[1] = iVar8;
        local_1028[0] = (piVar4[2] - (piVar4[2] >> 2)) + (iVar8 >> 2);
        piVar4 = piVar4 + 2;
        *piVar4 = local_1028[0];
      } while (local_1028 + uVar10 * 2 + 2 != piVar4);
      iVar8 = uVar10 * 2 + 3;
    }
    if (iVar14 == iVar8) {
      piVar3[iVar14] = (piVar3[iVar14] - (piVar3[iVar14] >> 2)) + (local_1028[0] >> 2);
    }
    if (0 < param_5) {
      piVar4 = (int *)(param_2 + -4);
      iVar8 = 0;
      piVar2 = param_6 + param_5;
      do {
        piVar9 = param_6 + 1;
        iVar14 = *param_6;
        param_6 = param_6 + 1;
        piVar4 = piVar4 + 1;
        iVar14 = *piVar9 - iVar14;
        iVar11 = iVar14 + -1;
        uVar10 = *piVar4 - 4U & ~((int)(*piVar4 - 4U) >> 0x1f);
        if (iVar11 < 0) {
LAB_00047892:
          *(undefined2 *)(param_4 + iVar8 * 2) = 0x7fff;
        }
        else {
          uVar7 = 0;
          piVar9 = piVar3;
          piVar15 = param_1;
          do {
            iVar11 = iVar11 + -1;
            iVar5 = *piVar15 << (uVar10 & 0xff);
            lVar1 = (longlong)(int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) *
                    (longlong)*piVar9 + ((ulonglong)uVar7 << 0x20);
            uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
            piVar9 = piVar9 + 1;
            piVar15 = piVar15 + 1;
          } while (iVar11 != -1);
          param_1 = param_1 + iVar14;
          piVar3 = piVar3 + iVar14;
          if (uVar7 == 0) goto LAB_00047892;
          if (lVar1 < 0) {
            iVar14 = -0x80000000;
          }
          else {
            psVar6 = (short *)&DAT_000b9b60;
            sVar13 = -0x8000;
            iVar11 = -0x80000000 - (uVar7 << (LZCOUNT(uVar7) - 1U & 0xff));
            uVar12 = 1 - LZCOUNT(uVar7);
            uVar7 = 0;
            iVar14 = iVar11;
            while( true ) {
              psVar6 = psVar6 + 1;
              uVar7 = (uint)((uint6)((int6)iVar14 * (int6)sVar13 + (int6)(int)uVar7 * 0x10000) >>
                            0x10);
              iVar14 = (int)((ulonglong)((longlong)iVar14 * (longlong)iVar11) >> 0x20) << 1;
              if (psVar6 == (short *)&DAT_000b9b74) break;
              sVar13 = *psVar6;
            }
            iVar14 = (int)((longlong)(int)uVar7 * 0x71547653 + ((ulonglong)uVar7 << 0x20) >> 0x20);
            if (uVar12 == 0) {
              uVar7 = 5;
            }
            else {
              if ((int)uVar12 < 0) {
                uVar7 = ~uVar12;
              }
              else {
                uVar7 = uVar12;
              }
              iVar11 = LZCOUNT(uVar7);
              iVar14 = (iVar14 >> (0x20U - iVar11 & 0xff)) + (uVar12 << (iVar11 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar11)) {
                iVar14 = iVar14 << (0x1bU - iVar11 & 0xff);
                goto LAB_0004791e;
              }
              uVar7 = iVar11 - 0x1b;
            }
            iVar14 = iVar14 >> (uVar7 & 0xff);
          }
LAB_0004791e:
          iVar14 = (iVar14 - *(int *)(param_3 + iVar8 * 4)) + uVar10 * -0x4000000 + 0x6000000;
          if (iVar14 < -0x6a4d388) goto LAB_00047892;
          if (iVar14 < 1) {
            *(short *)(param_4 + iVar8 * 2) =
                 (short)((uint)((int)((ulonglong)((longlong)iVar14 * -0x268826b7) >> 0x20) << 7) >>
                        0x10);
          }
          else {
            *(undefined2 *)(param_4 + iVar8 * 2) = 0;
          }
        }
        iVar8 = iVar8 + 1;
        if (piVar2 == param_6) {
          return;
        }
      } while( true );
    }
  }
  return;
}
