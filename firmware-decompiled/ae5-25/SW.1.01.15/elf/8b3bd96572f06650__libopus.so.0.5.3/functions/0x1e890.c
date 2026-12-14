// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorGetElement、VectorMultiplyAccumulate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e890
// 地址：0x1e890
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e890(undefined8 *param_1,undefined8 *param_2,undefined1 (*param_3) [16],int param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined1 (*pauVar8) [16];
  undefined8 *puVar9;
  undefined1 (*pauVar10) [16];
  int iVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;

  auVar12 = *param_3;
  uVar13 = *param_2;
  pauVar8 = (undefined1 (*) [16])(param_2 + 1);
  if (param_4 < 8) {
    iVar11 = 0;
  }
  else {
    iVar11 = (param_4 - 8U >> 3) + 1;
    puVar9 = param_1 + iVar11 * 2;
    pauVar10 = pauVar8;
    uVar14 = uVar13;
    do {
      uVar16 = *param_1;
      uVar17 = param_1[1];
      param_1 = param_1 + 2;
      uVar15 = *(undefined8 *)*pauVar10;
      uVar13 = *(undefined8 *)(*pauVar10 + 8);
      auVar6 = *pauVar10;
      auVar5 = *pauVar10;
      auVar3 = *pauVar10;
      pauVar10 = pauVar10 + 1;
      auVar12._8_8_ = uVar15;
      auVar12._0_8_ = uVar14;
      uVar4 = VectorGetElement(uVar16,0,2,0);
      VectorMultiplyAccumulate(uVar14,uVar4,2,0);
      auVar1._8_8_ = uVar15;
      auVar1._0_8_ = uVar14;
      auVar2._8_8_ = uVar15;
      auVar2._0_8_ = uVar14;
      uVar4 = VectorGetElement(uVar17,0,2,0);
      VectorMultiplyAccumulate(uVar15,uVar4,2,0);
      uVar4 = VectorGetElement(uVar16,1,2,0);
      VectorMultiplyAccumulate(auVar12._2_8_,uVar4,2,0);
      uVar4 = VectorGetElement(uVar17,1,2,0);
      VectorMultiplyAccumulate(auVar3._2_8_,uVar4,2,0);
      uVar4 = VectorGetElement(uVar16,2,2,0);
      VectorMultiplyAccumulate(auVar1._4_8_,uVar4,2,0);
      uVar4 = VectorGetElement(uVar17,2,2,0);
      VectorMultiplyAccumulate(auVar5._4_8_,uVar4,2,0);
      uVar4 = VectorGetElement(uVar16,3,2,0);
      VectorMultiplyAccumulate(auVar2._6_8_,uVar4,2,0);
      uVar4 = VectorGetElement(uVar17,3,2,0);
      auVar12 = VectorMultiplyAccumulate(auVar6._6_8_,uVar4,2,0);
      uVar14 = uVar13;
    } while (param_1 != puVar9);
    pauVar8 = pauVar8 + iVar11;
    iVar11 = iVar11 * 8;
    param_1 = puVar9;
  }
  if (iVar11 < param_4) {
    puVar9 = (undefined8 *)((int)param_1 + (param_4 - iVar11) * 2);
    do {
      uVar4 = CONCAT22(*(undefined2 *)param_1,*(undefined2 *)param_1);
      param_1 = (undefined8 *)((int)param_1 + 2);
      uVar7 = CONCAT22(*(undefined2 *)*pauVar8,*(undefined2 *)*pauVar8);
      auVar3._12_4_ = uVar7;
      auVar3._8_4_ = uVar7;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + 2);
      auVar12 = VectorMultiplyAccumulate(uVar13,CONCAT44(uVar4,uVar4),2,0);
      auVar3._0_8_ = uVar13;
      uVar13 = auVar3._2_8_;
    } while (param_1 != puVar9);
  }
  *(longlong *)*param_3 = auVar12._0_8_;
  *(longlong *)(*param_3 + 8) = auVar12._8_8_;
  return;
}
