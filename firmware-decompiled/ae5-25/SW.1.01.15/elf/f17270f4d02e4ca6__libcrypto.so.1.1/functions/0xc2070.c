// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorTableLookup、SUB168、VectorUnsignedFixedToFloat，读写参数对象字段。
// 名称：FUN_000c2070
// 地址：0xc2070
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c2070(uint *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 in_q12 [16];
  undefined1 in_q13 [16];
  undefined1 auVar15 [16];

  auVar13 = VectorAdd(*param_2,*param_3,4);
  *(longlong *)param_1 = auVar13._0_8_;
  *(longlong *)(param_1 + 2) = auVar13._8_8_;
  auVar13 = VectorAdd(param_2[1],param_3[1],4);
  *(longlong *)(param_1 + 4) = auVar13._0_8_;
  *(longlong *)(param_1 + 6) = auVar13._8_8_;
  VectorTableLookup(param_1,param_3,2);
  VectorTableLookup(param_2,param_3,2);
  auVar13._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar13._0_8_ = 0xf0000000f0000000;
  auVar14 = VectorAdd(param_2[2],param_3[2],4);
  *(longlong *)(param_1 + 8) = auVar14._0_8_;
  *(longlong *)(param_1 + 10) = auVar14._8_8_;
  auVar1 = param_3[3];
  auVar14 = VectorAdd(param_2[3],auVar1,4);
  uVar5 = (param_1[1] & 0xfffffff) + (*param_1 >> 0x1c);
  *(longlong *)(param_1 + 0xc) = auVar14._0_8_;
  *(longlong *)(param_1 + 0xe) = auVar14._8_8_;
  uVar9 = VectorTableLookup(param_1,param_1[0xf],2);
  uVar6 = param_1[0xf] >> 0x1c;
  VectorTableLookup(uVar5,uVar6,2);
  param_1[8] = param_1[8] + uVar6;
  auVar14._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar14._0_8_ = 0xf0000000f0000000;
  VectorTableLookup(param_1,uVar6,2);
  iVar11 = (*param_1 & 0xfffffff) + uVar6;
  VectorTableLookup(uVar5,param_1[3],2);
  auVar15 = VectorUnsignedFixedToFloat(in_q13,0x1c);
  uVar7 = VectorTableLookup(param_1,iVar11,2);
  auVar14 = VectorAdd(auVar1 & ~*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14),auVar15,4);
  uVar8 = VectorTableLookup(uVar5,iVar11,2);
  uVar12 = VectorTableLookup(param_1,uVar9,2);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0xf0000000f0000000;
  VectorTableLookup(uVar5,uVar9,2);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 10);
  VectorTableLookup(param_1,uVar12,2);
  VectorTableLookup(uVar5,uVar12,2);
  auVar15 = VectorUnsignedFixedToFloat(auVar14,0x1c);
  auVar14 = VectorAdd(*(undefined1 (*) [16])(param_1 + 0xb) &
                      ~*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),auVar15,4);
  puVar10 = (uint *)VectorTableLookup(param_1,uVar7,2);
  VectorTableLookup(uVar5,uVar7,2);
  *(longlong *)(param_1 + 8) = auVar15._0_8_;
  *(longlong *)(param_1 + 10) = auVar15._8_8_;
  uVar6 = *puVar10;
  uVar2 = puVar10[1];
  uVar3 = puVar10[2];
  uVar4 = puVar10[3];
  *param_1 = uVar12;
  uVar12 = VectorTableLookup(param_1,puVar10,2);
  param_1[1] = uVar5;
  param_1[2] = uVar8;
  param_1[3] = uVar12;
  VectorTableLookup(uVar5,puVar10,2);
  auVar14 = VectorUnsignedFixedToFloat(auVar14,0x1c);
  VectorAdd(in_q12 & ~*(undefined1 (*) [16])(auVar13 << 0x40 | auVar13),auVar14,4);
  VectorTableLookup(param_1,uVar12,2);
  VectorTableLookup(uVar5,uVar12,2);
  param_1[4] = uVar6;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[7] = uVar4;
  return;
}
