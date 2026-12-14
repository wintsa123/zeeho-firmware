// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000281d2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000280d4
// 地址：0x280d4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000280d4(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  int *local_3c;
  int *local_38;
  undefined4 *local_34;

  fVar15 = *(float *)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0x1c);
  fVar14 = *(float *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x28);
  if (0 < param_6) {
    iVar9 = *(int *)(param_1 + 0x20);
    local_34 = (undefined4 *)(param_4 + -4);
    local_38 = (int *)(param_2 + -4);
    local_3c = param_3;
    do {
      while( true ) {
        piVar5 = local_3c + 1;
        pfVar3 = (float *)*local_3c;
        local_34 = local_34 + 1;
        pfVar6 = (float *)*local_34;
        local_38 = local_38 + 1;
        iVar8 = *local_38;
        unaff_r6 = iVar9;
        local_3c = piVar5;
        if (param_5 < 1) break;
        iVar10 = 0;
        do {
          fVar13 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          fVar17 = fVar13 * fVar14;
          if (0 < iVar11) {
            pfVar4 = *(float **)(param_1 + 0x18);
            piVar2 = (int *)(*(int *)(param_1 + 0x30) + -4);
            pfVar12 = pfVar4 + iVar11;
            do {
              piVar2 = piVar2 + 1;
              fVar16 = *pfVar4;
              pfVar4 = pfVar4 + 1;
              iVar7 = (iVar1 + unaff_r6) - *piVar2;
              if (iVar1 <= iVar7) {
                iVar7 = iVar7 - iVar1;
              }
              fVar17 = fVar17 + fVar16 * *(float *)(iVar8 + iVar7 * 4);
            } while (pfVar12 != pfVar4);
          }
          fVar17 = fVar15 * fVar17;
          if (fVar17 < -1.0) {
            fVar17 = -1.0;
          }
          else if (1.0 < fVar17) {
            fVar17 = 1.0;
          }
          iVar7 = unaff_r6 * 4;
          unaff_r6 = unaff_r6 + 1;
          iVar10 = iVar10 + 1;
          if (iVar1 <= unaff_r6) {
            unaff_r6 = unaff_r6 - iVar1;
          }
          *pfVar6 = fVar17;
          pfVar6 = pfVar6 + 1;
          *(float *)(iVar8 + iVar7) = fVar13;
        } while (param_5 != iVar10);
        if (param_3 + param_6 == piVar5) goto LAB_000281d2;
      }
    } while (param_3 + param_6 != piVar5);
  }
LAB_000281d2:
  *(int *)(param_1 + 0x20) = unaff_r6;
  return;
}
