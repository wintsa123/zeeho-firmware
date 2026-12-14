// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、SUB168、undefined1、VectorAdd、VectorUnsignedFixedToFloat，操作全局量 DAT_0003f784，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013f28
// 地址：0x13f28
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_00013f28(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];

  if ((DAT_0003f784 != (undefined8 *)0x0) || (puVar9 = malloc(0x400), puVar9 == (undefined8 *)0x0))
  {
    return;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x400000004;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0x100000001;
  auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
  auVar11._8_8_ = 0x300000002;
  auVar11._0_8_ = 0x100000000;
  puVar10 = puVar9;
  do {
    auVar14 = VectorAdd(auVar11,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
    auVar13 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar12._8_8_ = 0xedb88320edb88320;
    auVar12._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar13,auVar13 ^ auVar12);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar13._8_8_ = 0xedb88320edb88320;
    auVar13._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar13);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar3._8_8_ = 0xedb88320edb88320;
    auVar3._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar3);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar4._8_8_ = 0xedb88320edb88320;
    auVar4._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar4);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar5._8_8_ = 0xedb88320edb88320;
    auVar5._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar5);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar6._8_8_ = 0xedb88320edb88320;
    auVar6._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar6);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar7._8_8_ = 0xedb88320edb88320;
    auVar7._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseSelect(auVar11,auVar12,auVar12 ^ auVar7);
    auVar12 = VectorUnsignedFixedToFloat(auVar11,1);
    auVar11 = VectorCompareEqual(auVar11 & auVar2,(undefined1  [16])0x0,4);
    auVar8._8_8_ = 0xedb88320edb88320;
    auVar8._0_8_ = 0xedb88320edb88320;
    auVar11 = VectorBitwiseInsertIfFalse(auVar12,auVar12 ^ auVar8,auVar11);
    *puVar10 = auVar11._0_8_;
    puVar10[1] = auVar11._8_8_;
    puVar10 = puVar10 + 2;
    auVar11 = auVar14;
  } while (puVar9 + 0x80 != puVar10);
  DAT_0003f784 = puVar9;
  return;
}
