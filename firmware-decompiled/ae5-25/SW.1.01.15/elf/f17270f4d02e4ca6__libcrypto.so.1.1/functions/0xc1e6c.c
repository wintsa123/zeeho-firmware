// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorSub、VectorTableLookup、SUB168、VectorUnsignedFixedToFloat，读写参数对象字段。
// 名称：FUN_000c1e6c
// 地址：0xc1e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c1e6c(int *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 in_q12 [16];
  undefined1 in_q13 [16];
  undefined1 auVar15 [16];

  auVar13 = VectorSub(*param_2,*param_3,4);
  *(longlong *)param_1 = auVar13._0_8_;
  *(longlong *)(param_1 + 2) = auVar13._8_8_;
  iVar3 = param_1[3];
  auVar13 = VectorSub(param_2[1],param_3[1],4);
  *(longlong *)(param_1 + 4) = auVar13._0_8_;
  *(longlong *)(param_1 + 6) = auVar13._8_8_;
  auVar13 = VectorSub(param_2[2],param_3[2],4);
  *(longlong *)(param_1 + 8) = auVar13._0_8_;
  *(longlong *)(param_1 + 10) = auVar13._8_8_;
  auVar1 = param_3[3];
  auVar12 = VectorSub(param_2[3],auVar1,4);
  param_1[4] = param_1[4] + 0x1ffffffe;
  param_1[7] = param_1[7] + 0x1ffffffe;
  param_1[6] = param_1[6] + 0x1ffffffe;
  param_1[10] = param_1[10] + 0x1ffffffe;
  param_1[9] = param_1[9] + 0x1ffffffe;
  param_1[3] = iVar3 + 0x1ffffffeU;
  iVar4 = (iVar3 + 0x1ffffffeU & 0xfffffff) + (param_1[2] + 0x1ffffffeU >> 0x1c);
  iVar7 = (param_1[2] + 0x1ffffffeU & 0xfffffff) + (param_1[1] + 0x1ffffffeU >> 0x1c);
  *(longlong *)(param_1 + 0xc) = auVar12._0_8_;
  *(longlong *)(param_1 + 0xe) = auVar12._8_8_;
  param_1[5] = param_1[5] + 0x1ffffffe;
  param_1[0xb] = param_1[0xb] + 0x1ffffffe;
  param_1[0xd] = param_1[0xd] + 0x1ffffffe;
  VectorTableLookup(param_1,iVar7,2);
  VectorTableLookup(iVar4,iVar7,2);
  iVar10 = param_1[0xe] + 0x1ffffffe;
  param_1[0xe] = iVar10;
  auVar13._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar13._0_8_ = 0xf0000000f0000000;
  param_1[0xc] = auVar12._0_4_ + 0x1ffffffe;
  iVar3 = param_1[0xf];
  param_1[0xf] = iVar3 + 0x1ffffffeU;
  param_1[8] = param_1[8] + 0x1ffffffc + (iVar3 + 0x1ffffffeU >> 0x1c);
  VectorTableLookup(param_1,param_1 + 0xb,2);
  VectorTableLookup(iVar4,param_1 + 0xb,2);
  piVar5 = (int *)VectorTableLookup(param_1,iVar7,2);
  auVar15 = VectorUnsignedFixedToFloat(in_q13,0x1c);
  iVar6 = VectorTableLookup(iVar4,iVar7,2);
  uVar8 = VectorTableLookup(param_1,iVar10,2);
  auVar12._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar12._0_8_ = 0xf0000000f0000000;
  VectorTableLookup(iVar4,iVar10,2);
  auVar14._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar14._0_8_ = 0xf0000000f0000000;
  auVar14 = VectorAdd(*(undefined1 (*) [16])(param_1 + 8) &
                      ~*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14),auVar15,4);
  uVar11 = VectorTableLookup(param_1,uVar8,2);
  VectorTableLookup(iVar4,uVar8,2);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0xe);
  VectorTableLookup(param_1,uVar11,2);
  VectorTableLookup(iVar4,uVar11,2);
  auVar14 = VectorUnsignedFixedToFloat(auVar14,0x1c);
  auVar12 = VectorAdd(auVar1 & ~*(undefined1 (*) [16])(auVar12 << 0x40 | auVar12),auVar14,4);
  iVar9 = VectorTableLookup(param_1,piVar5,2);
  VectorTableLookup(iVar4,piVar5,2);
  *(longlong *)(param_1 + 8) = auVar14._0_8_;
  *(longlong *)(param_1 + 10) = auVar14._8_8_;
  iVar3 = *piVar5;
  iVar7 = piVar5[1];
  iVar10 = piVar5[2];
  iVar2 = piVar5[3];
  param_1[3] = iVar4;
  uVar8 = VectorTableLookup(param_1,iVar9,2);
  param_1[1] = (param_1[1] + 0x1ffffffeU & 0xfffffff) + (*param_1 + 0x1ffffffeU >> 0x1c);
  param_1[2] = iVar9;
  *param_1 = iVar6;
  VectorTableLookup(iVar4,iVar9,2);
  auVar12 = VectorUnsignedFixedToFloat(auVar12,0x1c);
  VectorAdd(in_q12 & ~*(undefined1 (*) [16])(auVar13 << 0x40 | auVar13),auVar12,4);
  VectorTableLookup(param_1,uVar8,2);
  VectorTableLookup(iVar4,uVar8,2);
  param_1[4] = iVar3;
  param_1[5] = iVar7;
  param_1[6] = iVar10;
  param_1[7] = iVar2;
  return;
}
