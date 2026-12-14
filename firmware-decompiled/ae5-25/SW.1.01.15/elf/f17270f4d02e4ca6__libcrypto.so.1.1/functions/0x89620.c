// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00089520、PolynomialMultiply、SUB168，操作全局量 DAT_001dc920，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00089620
// 地址：0x89620
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00089620(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [24];
  undefined4 extraout_r2;
  uint extraout_r2_00;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  uint unaff_r4;
  uint uVar7;
  uint unaff_r5;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulonglong uVar12;
  undefined1 auVar11 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  ulonglong uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;

  if ((DAT_001dc920 & 1) == 0) {
    FUN_00089520(param_4,param_2,param_3,param_5);
    param_1[2] = unaff_r5;
    param_1[3] = unaff_r4;
    uVar19 = FUN_00089520(extraout_r3,extraout_r2);
    *param_1 = unaff_r5;
    param_1[1] = unaff_r4;
    FUN_00089520((uint)uVar19 ^ extraout_r3_00,(uint)((ulonglong)uVar19 >> 0x20) ^ extraout_r2_00);
    uVar7 = unaff_r4 ^ param_1[1] ^ param_1[2] ^ param_1[3];
    param_1[2] = uVar7;
    param_1[1] = unaff_r5 ^ unaff_r4 ^ *param_1 ^ param_1[3] ^ uVar7;
    return;
  }
  uVar19 = CONCAT44(param_2,param_3);
  uVar20 = CONCAT44(param_4,param_5);
  auVar8._8_8_ = uVar19;
  auVar8._0_8_ = uVar19;
  auVar10 = PolynomialMultiply(auVar8._1_8_,uVar20,1);
  auVar9._8_8_ = uVar20;
  auVar9._0_8_ = uVar20;
  auVar8 = PolynomialMultiply(uVar19,auVar9._1_8_,1);
  auVar13._8_8_ = uVar19;
  auVar13._0_8_ = uVar19;
  auVar13 = PolynomialMultiply(auVar13._2_8_,uVar20,1);
  auVar15._8_8_ = uVar20;
  auVar15._0_8_ = uVar20;
  auVar17 = PolynomialMultiply(uVar19,auVar15._2_8_,1);
  auVar18._8_8_ = uVar19;
  auVar18._0_8_ = uVar19;
  auVar15 = PolynomialMultiply(auVar18._3_8_,uVar20,1);
  auVar1._8_8_ = uVar20;
  auVar1._0_8_ = uVar20;
  auVar9 = PolynomialMultiply(uVar19,auVar1._3_8_,1);
  uVar12 = SUB168(auVar10 ^ auVar8,8);
  auVar11._8_8_ = uVar12 & 0xffffffffffff;
  auVar2._8_8_ = uVar20;
  auVar2._0_8_ = uVar20;
  uVar16 = SUB168(auVar13 ^ auVar17,8);
  auVar14._8_8_ = uVar16 & 0xffffffff;
  auVar18 = PolynomialMultiply(uVar19,auVar2._4_8_,1);
  auVar11._0_8_ = SUB168(auVar10 ^ auVar8,0) ^ uVar12 ^ auVar11._8_8_;
  auVar14._0_8_ = SUB168(auVar13 ^ auVar17,0) ^ uVar16 ^ auVar14._8_8_;
  uVar12 = SUB168(auVar15 ^ auVar9,8);
  auVar10._8_8_ = uVar12 & 0xffff;
  auVar3._16_16_ = auVar11;
  auVar3._0_16_ = auVar11;
  uVar16 = auVar18._0_8_ ^ auVar18._8_8_;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar16;
  auVar4._16_16_ = auVar14;
  auVar4._0_16_ = auVar14;
  auVar10._0_8_ = SUB168(auVar15 ^ auVar9,0) ^ uVar12 ^ auVar10._8_8_;
  auVar8 = PolynomialMultiply(uVar19,uVar20,1);
  auVar6._16_8_ = uVar16;
  auVar5._16_16_ = auVar10;
  auVar5._0_16_ = auVar10;
  auVar8 = auVar8 ^ auVar3._15_16_ ^ auVar4._14_16_ ^ auVar5._13_16_ ^ auVar6._8_16_ >> 0x20;
  *(longlong *)param_1 = auVar8._0_8_;
  *(longlong *)(param_1 + 2) = auVar8._8_8_;
  return;
}
