// 功能：内部函数：作为内部辅助例程执行数据处理；调用 HintPreloadData、UnsignedSaturate、LZCOUNT，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41012270
// 地址：0x41012270
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

byte * FUN_41012270(byte *param_1,byte param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte *pbVar17;
  uint *puVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;

  uVar21 = (uint)*param_1;
  uVar20 = (uint)param_2;
  iVar23 = 0xf - ((uint)param_1 & 7);
  if (uVar21 != uVar20 && uVar21 != 0) {
    do {
      pbVar17 = param_1;
      param_1 = pbVar17 + 1;
      uVar21 = (uint)*param_1;
      iVar23 = iVar23 + -1;
    } while ((iVar23 != 0 && uVar21 != uVar20) && uVar21 != 0);
    if (uVar21 != uVar20 && uVar21 != 0) {
      uVar22 = *(uint *)(pbVar17 + 2);
      uVar20 = *(uint *)(pbVar17 + 6);
      HintPreloadData(pbVar17 + 0x4a);
      uVar21 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      puVar18 = (uint *)(pbVar17 + 10);
      while( true ) {
        uVar1 = UnsignedSaturate(1 - (uVar22 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar22 >> 8 & 0xff),8);
        uVar9 = UnsignedSaturate(1 - (uVar22 >> 0x10 & 0xff),8);
        uVar13 = UnsignedSaturate(1 - (uVar22 >> 0x18),8);
        uVar24 = uVar22 ^ uVar21;
        uVar2 = UnsignedSaturate(1 - (uVar20 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar20 >> 8 & 0xff),8);
        uVar10 = UnsignedSaturate(1 - (uVar20 >> 0x10 & 0xff),8);
        uVar14 = UnsignedSaturate(1 - (uVar20 >> 0x18),8);
        uVar25 = uVar20 ^ uVar21;
        uVar3 = UnsignedSaturate(1 - (uVar24 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar24 >> 8 & 0xff),8);
        uVar11 = UnsignedSaturate(1 - (uVar24 >> 0x10 & 0xff),8);
        uVar15 = UnsignedSaturate(1 - (uVar24 >> 0x18),8);
        HintPreloadData(puVar18 + 0x20);
        uVar4 = UnsignedSaturate(1 - (uVar25 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar25 >> 8 & 0xff),8);
        uVar12 = UnsignedSaturate(1 - (uVar25 >> 0x10 & 0xff),8);
        uVar16 = UnsignedSaturate(1 - (uVar25 >> 0x18),8);
        uVar25 = CONCAT13((char)uVar13,CONCAT12((char)uVar9,CONCAT11((char)uVar5,(char)uVar1))) |
                 CONCAT13((char)uVar15,CONCAT12((char)uVar11,CONCAT11((char)uVar7,(char)uVar3)));
        uVar24 = CONCAT13((char)uVar14,CONCAT12((char)uVar10,CONCAT11((char)uVar6,(char)uVar2))) |
                 CONCAT13((char)uVar16,CONCAT12((char)uVar12,CONCAT11((char)uVar8,(char)uVar4)));
        if (uVar25 != 0 || uVar24 != 0) break;
        uVar22 = *puVar18;
        uVar20 = puVar18[1];
        puVar18 = puVar18 + 2;
      }
      puVar19 = puVar18 + -1;
      if (uVar25 != 0) {
        puVar19 = puVar18 + -2;
        uVar20 = uVar22;
        uVar24 = uVar25;
      }
      uVar22 = LZCOUNT(uVar24 << 0x18 | (uVar24 >> 8 & 0xff) << 0x10 | (uVar24 >> 0x10 & 0xff) << 8
                       | uVar24 >> 0x18) - 7;
      uVar21 = uVar20 >> (uVar22 & 0xff) & 0xff;
      param_1 = (byte *)((int)puVar19 + (uVar22 >> 3));
    }
  }
  if (uVar21 != param_2) {
    param_1 = (byte *)0x0;
  }
  return param_1;
}
