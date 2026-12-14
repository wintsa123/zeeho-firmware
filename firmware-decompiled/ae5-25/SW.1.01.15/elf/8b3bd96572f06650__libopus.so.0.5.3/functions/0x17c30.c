// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28、SignedSaturate、SignedDoesSaturate，操作全局量 LAB_00017dcc、LAB_00017d24，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017c30
// 地址：0x17c30
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00017c30(int param_1,short *param_2,int param_3,int param_4,int param_5,short *param_6,
                 int param_7,int param_8)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar9;
  int *piVar8;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  int *piVar15;
  int aiStack_4c [5];
  int local_38;
  int local_34;
  int *local_2c;

  aiStack_4c[4] = param_3 * 4;
  iVar3 = -(aiStack_4c[4] + 7U & 0xfffffff8);
  sVar1 = *param_6;
  local_38 = param_4;
  local_34 = param_3;
  iVar5 = FUN_00036c28(param_3,param_5);
  local_2c = (int *)(param_1 + -4);
  piVar15 = (int *)(param_7 + -4);
  iVar13 = 0;
  bVar4 = false;
  do {
    piVar15 = piVar15 + 1;
    iVar11 = *piVar15;
    local_2c = local_2c + 1;
    piVar6 = (int *)*local_2c;
    if (param_5 < 2) {
      if (param_8 == 0) {
        if (0 < local_34) {
          piVar7 = piVar6;
          psVar10 = param_2;
          do {
            piVar8 = piVar7 + 1;
            iVar12 = iVar11 + *piVar7 + 0x800 >> 0xc;
            uVar2 = SignedSaturate(iVar12,0xf);
            SignedDoesSaturate(iVar12,0xf);
            iVar11 = (int)((ulonglong)((longlong)(iVar11 + *piVar7) * (longlong)sVar1) >> 0x10) << 1
            ;
            *psVar10 = (short)uVar2;
            psVar10 = psVar10 + param_4;
            piVar7 = piVar8;
          } while ((int *)((int)piVar6 + aiStack_4c[4]) != piVar8);
        }
        *piVar15 = iVar11;
        if (bVar4) goto LAB_00017dcc;
      }
      else {
        if (0 < local_34) {
          piVar7 = piVar6;
          psVar10 = param_2;
          do {
            piVar8 = piVar7 + 1;
            iVar12 = iVar11 + *piVar7 + 0x800 >> 0xc;
            uVar2 = SignedSaturate(iVar12,0xf);
            SignedDoesSaturate(iVar12,0xf);
            iVar12 = (int)(short)uVar2 + (int)*psVar10;
            sVar14 = (short)iVar12;
            if (0x7fff < iVar12) {
              sVar14 = 0x7fff;
            }
            iVar11 = (int)((ulonglong)((longlong)(iVar11 + *piVar7) * (longlong)sVar1) >> 0x10) << 1
            ;
            if ((iVar12 < 0x8000) && (iVar12 < -0x8000)) {
              sVar14 = -0x8000;
            }
            *psVar10 = sVar14;
            psVar10 = psVar10 + param_4;
            piVar7 = piVar8;
          } while (piVar8 != (int *)((int)piVar6 + aiStack_4c[4]));
        }
        *piVar15 = iVar11;
        if (bVar4) goto LAB_00017d24;
      }
      bVar4 = false;
    }
    else {
      if (0 < local_34) {
        piVar7 = (int *)((int)aiStack_4c + iVar3);
        piVar8 = piVar6;
        do {
          piVar9 = piVar8 + 1;
          iVar12 = *piVar8;
          piVar7 = piVar7 + 1;
          *piVar7 = iVar11 + iVar12;
          iVar11 = (int)((ulonglong)((longlong)(iVar11 + iVar12) * (longlong)sVar1) >> 0x10) << 1;
          piVar8 = piVar9;
        } while ((int *)((int)piVar6 + aiStack_4c[4]) != piVar9);
      }
      *piVar15 = iVar11;
      if (param_8 == 0) {
LAB_00017dcc:
        if (0 < iVar5) {
          iVar11 = 0;
          psVar10 = param_2;
          piVar6 = (int *)((int)aiStack_4c + iVar3 + 4);
          do {
            iVar11 = iVar11 + 1;
            iVar12 = *piVar6;
            piVar6 = piVar6 + param_5;
            iVar12 = iVar12 + 0x800 >> 0xc;
            uVar2 = SignedSaturate(iVar12,0xf);
            SignedDoesSaturate(iVar12,0xf);
            *psVar10 = (short)uVar2;
            psVar10 = psVar10 + param_4;
          } while (iVar5 != iVar11);
          bVar4 = true;
          goto LAB_00017ce0;
        }
      }
      else {
LAB_00017d24:
        if (0 < iVar5) {
          iVar11 = 0;
          psVar10 = param_2;
          piVar6 = (int *)((int)aiStack_4c + iVar3 + 4);
          do {
            iVar12 = *piVar6 + 0x800 >> 0xc;
            uVar2 = SignedSaturate(iVar12,0xf);
            SignedDoesSaturate(iVar12,0xf);
            iVar12 = (int)(short)uVar2 + (int)*psVar10;
            sVar14 = (short)iVar12;
            if (iVar12 < 0x8000) {
              if (iVar12 < -0x8000) {
                sVar14 = -0x8000;
              }
            }
            else {
              sVar14 = 0x7fff;
            }
            iVar11 = iVar11 + 1;
            *psVar10 = sVar14;
            piVar6 = piVar6 + param_5;
            psVar10 = psVar10 + param_4;
          } while (iVar5 != iVar11);
        }
      }
      bVar4 = true;
    }
LAB_00017ce0:
    iVar13 = iVar13 + 1;
    param_2 = param_2 + 1;
    if (local_38 <= iVar13) {
      return;
    }
  } while( true );
}
