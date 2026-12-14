// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorCopyLong、SUB168、VectorMultiply、VectorMultiplyAccumulate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030300
// 地址：0x30300
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00030300(int *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16],int param_4)

{
  undefined1 auVar1 [32];
  short sVar2;
  short sVar3;
  int6 iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];

  if (param_4 == 8) {
    uVar10 = CONCAT44(*param_1,*param_1);
    auVar1._8_8_ = uVar10;
    auVar1._0_8_ = uVar10;
    auVar14 = VectorCopyLong(SUB168(*param_3,0),2,0);
    auVar13 = VectorCopyLong(SUB168(*param_3,8),2,0);
    auVar1._16_16_ = *param_2;
    uVar11 = *(undefined8 *)(*param_2 + 0xc);
    uVar12 = *(undefined8 *)(param_2[1] + 4);
    VectorMultiply(auVar1._12_8_,auVar14._0_8_,4,0);
    *(longlong *)*param_2 = auVar1._12_8_;
    uVar10 = SUB168(*param_2,4);
    *(undefined8 *)(*param_2 + 8) = uVar10;
    *(undefined8 *)param_2[1] = uVar11;
    *(undefined8 *)(param_2[1] + 8) = uVar12;
    VectorMultiplyAccumulate(uVar10,auVar14._8_8_,4,0);
    VectorMultiplyAccumulate(uVar11,auVar13._0_8_,4,0);
    auVar13 = VectorMultiplyAccumulate(uVar12,auVar13._8_8_,4,0);
    uVar10 = VectorAdd(auVar13._0_8_,auVar13._8_8_,8);
    uVar10 = VectorRoundShiftRight(uVar10,0xf);
    return (int)uVar10;
  }
  iVar7 = *(int *)*param_2;
  iVar5 = (int)((uint6)((int6)*param_1 * (int6)*(short *)*param_3 + (int6)(param_4 >> 1) * 0x10000)
               >> 0x10);
  *(int *)*param_2 = *param_1;
  if (2 < param_4) {
    pauVar6 = param_2;
    pauVar8 = param_3;
    do {
      iVar9 = *(int *)(*pauVar6 + 4);
      sVar2 = *(short *)(*pauVar8 + 2);
      *(int *)(*pauVar6 + 4) = iVar7;
      iVar4 = (int6)iVar7;
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + 4);
      sVar3 = *(short *)*pauVar8;
      iVar7 = *(int *)(*pauVar6 + 8);
      pauVar6 = (undefined1 (*) [16])(*pauVar6 + 8);
      *(int *)*pauVar6 = iVar9;
      iVar5 = (int)((uint6)((int6)iVar9 * (int6)sVar3 +
                           (int6)(int)((uint6)(iVar4 * sVar2 + (int6)iVar5 * 0x10000) >> 0x10) *
                           0x10000) >> 0x10);
    } while (pauVar6 != (undefined1 (*) [16])(*param_2 + (param_4 - 3U >> 1) * 8 + 8));
  }
  sVar2 = *(short *)(param_3[-1] + param_4 * 2 + 0xe);
  *(int *)(param_2[-1] + param_4 * 4 + 0xc) = iVar7;
  return (int)((uint6)((int6)iVar7 * (int6)sVar2 + (int6)iVar5 * 0x10000) >> 0x10) << 1;
}
