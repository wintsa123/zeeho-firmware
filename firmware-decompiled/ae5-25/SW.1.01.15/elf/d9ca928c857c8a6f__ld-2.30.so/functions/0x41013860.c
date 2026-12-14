// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorCompareEqual、SUB168、VectorPairwiseAdd、CARRY4，操作全局量 LAB_410138e0、LAB_41013932，根据条件分支处理，包含循环遍历。
// 名称：FUN_41013860
// 地址：0x41013860
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41013860(char *param_1,char param_2,uint param_3)

{
  undefined1 auVar1 [16];
  byte bVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  char *pcVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined1 (*pauVar12) [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar19;

  if (param_3 < 8) {
    do {
      pcVar7 = param_1;
      bVar10 = param_3 == 0;
      param_3 = param_3 - 1;
      if (bVar10) {
        return (char *)0x0;
      }
      param_1 = pcVar7 + 1;
    } while (*pcVar7 != param_2);
    return pcVar7;
  }
  uVar3 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
  uVar13 = CONCAT44(uVar3,uVar3);
  auVar1._8_8_ = uVar13;
  auVar1._0_8_ = uVar13;
  pauVar8 = (undefined1 (*) [16])((uint)param_1 & 0xffffffe0);
  uVar9 = (uint)param_1 & 0x1f;
  if (uVar9 == 0) {
LAB_410138e0:
    do {
      auVar15 = *pauVar8;
      pauVar12 = pauVar8 + 1;
      pauVar8 = pauVar8 + 2;
      bVar11 = 0x1f < param_3;
      param_3 = param_3 - 0x20;
      bVar10 = param_3 == 0;
      auVar15 = VectorCompareEqual(auVar15,auVar1,1);
      auVar18 = VectorCompareEqual(*pauVar12,auVar1,1);
      if (!bVar11 || bVar10) break;
      uVar19 = SUB168(auVar15 | auVar18,0) | SUB168(auVar15 | auVar18,8);
      bVar10 = false;
    } while ((int)uVar19 == 0 && (int)(uVar19 >> 0x20) == 0);
    auVar14._8_8_ = 0x8040201008040201;
    auVar14._0_8_ = 0x8040201008040201;
    auVar17._8_8_ = 0x8040201008040201;
    auVar17._0_8_ = 0x8040201008040201;
    uVar13 = VectorPairwiseAdd(SUB168(auVar15 & auVar14,0),SUB168(auVar15 & auVar14,8),1);
    uVar16 = VectorPairwiseAdd(SUB168(auVar18 & auVar17,0),SUB168(auVar18 & auVar17,8),1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar16,1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar13,1);
    uVar9 = (uint)uVar13;
    if (uVar9 == 0) {
      return (char *)0x0;
    }
    if (bVar11 && !bVar10) goto LAB_41013932;
  }
  else {
    auVar15 = *pauVar8;
    pauVar12 = pauVar8 + 1;
    pauVar8 = pauVar8 + 2;
    bVar10 = CARRY4(param_3,uVar9 - 0x20);
    param_3 = param_3 + (uVar9 - 0x20);
    auVar14 = VectorCompareEqual(auVar15,auVar1,1);
    auVar17 = VectorCompareEqual(*pauVar12,auVar1,1);
    auVar15._8_8_ = 0x8040201008040201;
    auVar15._0_8_ = 0x8040201008040201;
    auVar18._8_8_ = 0x8040201008040201;
    auVar18._0_8_ = 0x8040201008040201;
    uVar13 = VectorPairwiseAdd(SUB168(auVar14 & auVar15,0),SUB168(auVar14 & auVar15,8),1);
    uVar16 = VectorPairwiseAdd(SUB168(auVar17 & auVar18,0),SUB168(auVar17 & auVar18,8),1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar16,1);
    uVar13 = VectorPairwiseAdd(uVar13,uVar13,1);
    uVar9 = ((uint)uVar13 >> uVar9) << uVar9;
    if (bVar10 && param_3 != 0) {
      if (uVar9 != 0) goto LAB_41013932;
      goto LAB_410138e0;
    }
  }
  uVar9 = (uVar9 << (-param_3 & 0xff)) >> (-param_3 & 0xff);
  if (uVar9 == 0) {
    pauVar8 = (undefined1 (*) [16])0x0;
  }
LAB_41013932:
  bVar4 = (byte)uVar9;
  bVar5 = (byte)(uVar9 >> 8);
  bVar6 = (byte)(uVar9 >> 0x10);
  bVar2 = (byte)(uVar9 >> 0x18);
  return pauVar8[-2] +
         LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1) << 1 |
                                 bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1
                              | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                 (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1) << 1 |
                                 bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1
                              | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                 (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 | bVar6 >> 2 & 1) << 1 |
                                 bVar6 >> 3 & 1) << 1 | bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1
                              | bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                 (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1) << 1 |
                                 bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1
                              | bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
}
