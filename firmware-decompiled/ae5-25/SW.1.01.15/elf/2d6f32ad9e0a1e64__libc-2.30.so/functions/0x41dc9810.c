// 功能：查找字符串中的字符。
// 名称：strchr
// 地址：0x41dc9810
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strchr(char *__s,int __c)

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
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;

  uVar22 = (uint)(byte)*__s;
  uVar20 = __c & 0xff;
  iVar24 = 0xf - ((uint)__s & 7);
  if (uVar22 != uVar20 && uVar22 != 0) {
    do {
      pbVar17 = (byte *)__s;
      __s = (char *)(pbVar17 + 1);
      uVar22 = (uint)(byte)*__s;
      iVar24 = iVar24 + -1;
    } while ((iVar24 != 0 && uVar22 != uVar20) && uVar22 != 0);
    if (uVar22 != uVar20 && uVar22 != 0) {
      uVar23 = *(uint *)(pbVar17 + 2);
      uVar22 = *(uint *)(pbVar17 + 6);
      uVar21 = uVar20 | uVar20 << 8;
      HintPreloadData(pbVar17 + 0x4a);
      uVar21 = uVar21 | uVar21 << 0x10;
      puVar18 = (uint *)(pbVar17 + 10);
      while( true ) {
        uVar1 = UnsignedSaturate(1 - (uVar23 & 0xff),8);
        uVar5 = UnsignedSaturate(1 - (uVar23 >> 8 & 0xff),8);
        uVar9 = UnsignedSaturate(1 - (uVar23 >> 0x10 & 0xff),8);
        uVar13 = UnsignedSaturate(1 - (uVar23 >> 0x18),8);
        uVar25 = uVar23 ^ uVar21;
        uVar2 = UnsignedSaturate(1 - (uVar22 & 0xff),8);
        uVar6 = UnsignedSaturate(1 - (uVar22 >> 8 & 0xff),8);
        uVar10 = UnsignedSaturate(1 - (uVar22 >> 0x10 & 0xff),8);
        uVar14 = UnsignedSaturate(1 - (uVar22 >> 0x18),8);
        uVar26 = uVar22 ^ uVar21;
        uVar3 = UnsignedSaturate(1 - (uVar25 & 0xff),8);
        uVar7 = UnsignedSaturate(1 - (uVar25 >> 8 & 0xff),8);
        uVar11 = UnsignedSaturate(1 - (uVar25 >> 0x10 & 0xff),8);
        uVar15 = UnsignedSaturate(1 - (uVar25 >> 0x18),8);
        HintPreloadData(puVar18 + 0x20);
        uVar4 = UnsignedSaturate(1 - (uVar26 & 0xff),8);
        uVar8 = UnsignedSaturate(1 - (uVar26 >> 8 & 0xff),8);
        uVar12 = UnsignedSaturate(1 - (uVar26 >> 0x10 & 0xff),8);
        uVar16 = UnsignedSaturate(1 - (uVar26 >> 0x18),8);
        uVar26 = CONCAT13((char)uVar13,CONCAT12((char)uVar9,CONCAT11((char)uVar5,(char)uVar1))) |
                 CONCAT13((char)uVar15,CONCAT12((char)uVar11,CONCAT11((char)uVar7,(char)uVar3)));
        uVar25 = CONCAT13((char)uVar14,CONCAT12((char)uVar10,CONCAT11((char)uVar6,(char)uVar2))) |
                 CONCAT13((char)uVar16,CONCAT12((char)uVar12,CONCAT11((char)uVar8,(char)uVar4)));
        if (uVar26 != 0 || uVar25 != 0) break;
        uVar23 = *puVar18;
        uVar22 = puVar18[1];
        puVar18 = puVar18 + 2;
      }
      puVar19 = puVar18 + -1;
      if (uVar26 != 0) {
        puVar19 = puVar18 + -2;
        uVar22 = uVar23;
        uVar25 = uVar26;
      }
      uVar21 = LZCOUNT(uVar25 << 0x18 | (uVar25 >> 8 & 0xff) << 0x10 | (uVar25 >> 0x10 & 0xff) << 8
                       | uVar25 >> 0x18) - 7;
      uVar22 = uVar22 >> (uVar21 & 0xff) & 0xff;
      __s = (char *)((int)puVar19 + (uVar21 >> 3));
    }
  }
  if (uVar22 != uVar20) {
    __s = (char *)0x0;
  }
  return (char *)(byte *)__s;
}
