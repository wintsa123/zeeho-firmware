// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、fmax、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f268
// 地址：0x4f268
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004f37c) */

void FUN_0004f268(float param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;

  iVar7 = *(int *)(param_2 + 0xb8);
  iVar9 = *(int *)(param_2 + 0xbc);
  if (param_3 != 0) {
    puVar1 = param_4;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0x3f800000;
      puVar1 = puVar2;
    } while (puVar2 != param_4 + param_3);
    uVar6 = param_3 - 1;
    if (uVar6 < *(uint *)(param_2 + 0xc)) {
      iVar4 = param_3 * 4 + -4;
      pfVar10 = (float *)(iVar9 + iVar4);
      pfVar8 = (float *)(param_4 + param_3 + -1);
      pfVar5 = (float *)(iVar7 + iVar4);
      do {
        fVar13 = *pfVar5;
        uVar6 = uVar6 + 1;
        fVar14 = *pfVar10;
        pfVar10 = pfVar10 + 1;
        fVar15 = *(float *)((int)pfVar5 + (*(int *)(param_2 + 0xd4) - iVar7));
        fVar12 = fVar13 * param_1;
        fVar17 = fVar13 * fVar13 * fVar12 * (1.0 - fVar15);
        fVar16 = fVar14 * fVar13 * fVar12 * (2.0 - fVar15);
        dVar11 = fmax(0.0,(double)((-fVar16 -
                                   SQRT(fVar16 * fVar16 -
                                        fVar17 * 4.0 *
                                        (fVar14 * fVar14 * fVar12 + fVar15 * 0.5 * fVar13 * fVar14))
                                   ) / (fVar17 + fVar17)));
        uVar3 = *(uint *)(param_2 + 0xc);
        *pfVar8 = (float)dVar11;
        pfVar8 = pfVar8 + 1;
        pfVar5 = pfVar5 + 1;
      } while (uVar6 < uVar3);
    }
  }
  return;
}
