// 功能：实现 celt_pitch_xcorr_neon：处理相关业务逻辑；调用 SUB168、undefined1、FUN_000364e0、SUB1612、VectorMax，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：celt_pitch_xcorr_neon
// 地址：0x365b8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
celt_pitch_xcorr_neon
          (undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined8 *extraout_r2;
  int extraout_r3;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;

  auVar13._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar13._0_8_ = 0x100000001;
  auVar13 = *(undefined1 (*) [16])(auVar13 << 0x40 | auVar13);
  while (3 < param_5) {
    uVar14 = FUN_000364e0(0);
    param_1 = (undefined8 *)uVar14;
    auVar4._12_4_ = 0;
    auVar4._0_12_ = SUB1612((undefined1  [16])0x0,4);
    *extraout_r2 = 0;
    extraout_r2[1] = SUB168((undefined1  [16])0x0,8);
    param_3 = extraout_r2 + 2;
    param_2 = (undefined8 *)((int)((ulonglong)uVar14 >> 0x20) + 8);
    auVar13 = VectorMax(auVar13,auVar4 << 0x20,4,0);
    param_4 = extraout_r3;
    param_5 = param_5 + -4;
  }
  uVar14 = VectorMax(auVar13._0_8_,auVar13._8_8_,4,0);
  uVar14 = VectorPairwiseMax(uVar14,uVar14,4,0);
  if (param_5 != 0 && -5 < param_5 + -4) {
    do {
      auVar13 = (undefined1  [16])0x0;
      puVar5 = param_1;
      puVar6 = param_2;
      iVar8 = param_4;
      while (iVar7 = iVar8 + -8, 7 < iVar8) {
        uVar11 = *puVar5;
        puVar9 = puVar5 + 1;
        puVar5 = puVar5 + 2;
        uVar12 = *puVar6;
        puVar10 = puVar6 + 1;
        puVar6 = puVar6 + 2;
        VectorMultiplyAccumulate(uVar12,uVar11,2,0);
        auVar13 = VectorMultiplyAccumulate(*puVar10,*puVar9,2,0);
        iVar8 = iVar7;
      }
      iVar8 = iVar8 + -4;
      if (-5 < iVar7) {
        uVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar12 = *puVar6;
        puVar6 = puVar6 + 1;
        auVar13 = VectorMultiplyAccumulate(uVar12,uVar11,2,0);
        iVar8 = iVar7;
      }
      uVar11 = VectorAdd(auVar13._0_8_,auVar13._8_8_,4);
      uVar11 = VectorPairwiseAddLong(uVar11,4);
      iVar7 = iVar8 + 4;
      if (iVar8 + 4 != 0 && -5 < iVar8) {
        do {
          uVar2 = CONCAT22(*(undefined2 *)puVar5,*(undefined2 *)puVar5);
          puVar5 = (undefined8 *)((int)puVar5 + 2);
          uVar3 = CONCAT22(*(undefined2 *)puVar6,*(undefined2 *)puVar6);
          puVar6 = (undefined8 *)((int)puVar6 + 2);
          iVar8 = iVar7 + -1;
          auVar13 = VectorMultiplyAccumulate(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0);
          uVar11 = auVar13._0_8_;
          bVar1 = 0 < iVar7;
          iVar7 = iVar8;
        } while (iVar8 != 0 && bVar1);
      }
      *(int *)param_3 = (int)uVar11;
      param_3 = (undefined8 *)((int)param_3 + 4);
      uVar14 = VectorMax(uVar14,uVar11,4,0);
      iVar8 = param_5 + -1;
      param_2 = (undefined8 *)((int)param_2 + 2);
      bVar1 = 0 < param_5;
      param_5 = iVar8;
    } while (iVar8 != 0 && bVar1);
  }
  return (int)uVar14;
}
