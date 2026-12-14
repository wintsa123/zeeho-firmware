// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_00030722、DAT_000d1448，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003056c
// 地址：0x3056c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003056c(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;

  if ((*(int *)(param_7 + 0x9c) != 0) && (0 < param_1)) {
    iVar9 = 0;
    piVar15 = (int *)(param_5 + -4);
    puVar14 = (uint *)(param_8 + 0x74);
    puVar10 = (uint *)(param_9 + 0x74);
    piVar4 = param_4;
    do {
      piVar5 = piVar4 + 1;
      piVar15 = piVar15 + 1;
      iVar1 = (*piVar4 >> 1) + (*piVar15 >> 1);
      if (iVar1 < -0x40000000) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)(param_6 + iVar9 * 4) -
                ((*(int *)(param_3 + iVar9 * 4) >> 1) + (*(int *)(param_2 + iVar9 * 4) >> 1) >> 1);
        iVar7 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
        if (uVar6 == 0) {
          uVar3 = 0x82000000 - iVar1;
LAB_00030722:
          uVar6 = -((int)uVar3 >> 0x19);
          if (0x1e < (int)uVar6) {
            uVar6 = 0x1f;
          }
          uVar6 = (uint)((int)((ulonglong)
                               ((longlong)
                                ((int)((ulonglong)
                                       ((longlong)
                                        (int)((&DAT_000d1448)[(uVar3 & 0x1ffffff) >> 0x14] *
                                             (uint)(-0x3e000001 < (int)uVar3)) *
                                       (longlong)(int)(&DAT_000d13c8)[(uVar3 & 0xfffff) >> 0xf]) >>
                                      0x20) << 1) *
                               (longlong)
                               ((int)((ulonglong)
                                      ((longlong)(short)((ushort)uVar3 & 0x3ff) * 0x16302f) >> 0x10)
                               + (&DAT_000d1348)[(uVar3 & 0x7fff) >> 10])) >> 0x20) << 4) >>
                  (uVar6 & 0xff);
        }
        else {
          iVar12 = LZCOUNT(iVar7);
          psVar2 = (short *)&DAT_000b87a0;
          sVar11 = -0x8000;
          iVar8 = -0x80000000 - (iVar7 << (iVar12 - 1U & 0xff));
          uVar13 = 1 - iVar12;
          uVar3 = 0;
          iVar7 = iVar8;
          while( true ) {
            psVar2 = psVar2 + 1;
            uVar3 = (uint)((uint6)((int6)iVar7 * (int6)sVar11 + (int6)(int)uVar3 * 0x10000) >> 0x10)
            ;
            iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar8) >> 0x20) << 1;
            if (psVar2 == (short *)&UNK_000b87b4) break;
            sVar11 = *psVar2;
          }
          iVar7 = (int)((longlong)(int)uVar3 * 0x71547653 + ((ulonglong)uVar3 << 0x20) >> 0x20);
          if (uVar13 == 0) {
            uVar3 = 5;
LAB_0003071a:
            iVar7 = iVar7 >> (uVar3 & 0xff);
          }
          else {
            if ((int)uVar13 < 0) {
              uVar3 = ~uVar13;
            }
            else {
              uVar3 = uVar13;
            }
            iVar8 = LZCOUNT(uVar3);
            iVar7 = (iVar7 >> (0x20U - iVar8 & 0xff)) + (uVar13 << (iVar8 - 2U & 0xff));
            if ((int)(0x1bU - iVar8) < 1) {
              uVar3 = iVar8 - 0x1b;
              goto LAB_0003071a;
            }
            iVar7 = iVar7 << (0x1bU - iVar8 & 0xff);
          }
          uVar3 = (iVar7 + 0x2000000) - iVar1;
          if ((int)uVar3 < 0) {
            if (-1 < (int)uVar6) goto LAB_00030722;
            uVar6 = -((int)uVar3 >> 0x19);
            if (0x1e < (int)uVar6) {
              uVar6 = 0x1f;
            }
            uVar6 = -((uint)((int)((ulonglong)
                                   ((longlong)
                                    ((int)((ulonglong)
                                           ((longlong)
                                            (int)((&DAT_000d1448)[(uVar3 & 0x1ffffff) >> 0x14] *
                                                 (uint)(-0x3e000001 < (int)uVar3)) *
                                           (longlong)(int)(&DAT_000d13c8)[(uVar3 & 0xfffff) >> 0xf])
                                          >> 0x20) << 1) *
                                   (longlong)
                                   ((int)((ulonglong)
                                          ((longlong)(short)((ushort)uVar3 & 0x3ff) * 0x16302f) >>
                                         0x10) + (&DAT_000d1348)[(uVar3 & 0x7fff) >> 10])) >> 0x20)
                            << 4) >> (uVar6 & 0xff));
          }
          else {
            uVar6 = 0x7fffffff;
          }
        }
      }
      iVar9 = iVar9 + 1;
      puVar14 = puVar14 + 1;
      *puVar14 = uVar6;
      puVar10 = puVar10 + 1;
      *puVar10 = uVar6;
      piVar4 = piVar5;
    } while (param_4 + param_1 != piVar5);
  }
  return;
}
