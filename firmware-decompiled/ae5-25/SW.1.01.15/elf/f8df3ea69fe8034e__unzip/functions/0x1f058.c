// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、malloc、SUB168、FUN_00018d10、FUN_00018f0c，操作全局量 DAT_000c18ac、DAT_000d19f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f058
// 地址：0x1f058
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0001f058(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 (*pauVar11) [16];
  undefined8 *puVar12;
  int *piVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  undefined1 auVar19 [16];
  uint local_40;
  uint local_3c;
  uint local_38;
  byte *local_30;

  if ((((int)((uint)*(byte *)(DAT_000c18ac + 0x18) << 0x1c) < 0) && (DAT_000d19f8 == (void *)0x0))
     && (DAT_000d19f8 = malloc(0x10000), DAT_000d19f8 == (void *)0x0)) {
    return 6;
  }
  auVar19._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar19._0_8_ = 0x10000000100;
  auVar19 = auVar19 << 0x40 | auVar19;
  DAT_000c18b0 = *(undefined4 *)auVar19;
  DAT_000c18b4 = *(undefined4 *)(auVar19 + (undefined1  [16])0x4);
  DAT_000c18b8 = *(undefined4 *)(auVar19 + (undefined1  [16])0x8);
  DAT_000c18bc = *(undefined4 *)(auVar19 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x200000002000;
  auVar19 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
  DAT_000c98b0 = 0x706050403020100;
  DAT_000c98b8 = 0xf0e0d0c0b0a0908;
  DAT_000c98c0 = 0x1716151413121110;
  DAT_000c98c8 = 0x1f1e1d1c1b1a1918;
  DAT_000c98d0 = 0x2726252423222120;
  DAT_000c98d8 = 0x2f2e2d2c2b2a2928;
  DAT_000c98e0 = 0x3736353433323130;
  DAT_000c98e8 = 0x3f3e3d3c3b3a3938;
  DAT_000c98f0 = 0x4746454443424140;
  DAT_000c98f8 = 0x4f4e4d4c4b4a4948;
  DAT_000c9900 = 0x5756555453525150;
  DAT_000c9908 = 0x5f5e5d5c5b5a5958;
  DAT_000c9910 = 0x6766656463626160;
  DAT_000c9918 = 0x6f6e6d6c6b6a6968;
  DAT_000c9920 = 0x7776757473727170;
  DAT_000c9928 = 0x7f7e7d7c7b7a7978;
  DAT_000c9930 = 0x8786858483828180;
  DAT_000c9938 = 0x8f8e8d8c8b8a8988;
  DAT_000c9940 = 0x9796959493929190;
  DAT_000c9948 = 0x9f9e9d9c9b9a9998;
  DAT_000c9950 = 0xa7a6a5a4a3a2a1a0;
  DAT_000c9958 = 0xafaeadacabaaa9a8;
  DAT_000c9960 = 0xb7b6b5b4b3b2b1b0;
  DAT_000c9968 = 0xbfbebdbcbbbab9b8;
  DAT_000c9970 = 0xc7c6c5c4c3c2c1c0;
  DAT_000c9978 = 0xcfcecdcccbcac9c8;
  DAT_000c9980 = 0xd7d6d5d4d3d2d1d0;
  DAT_000c9988 = 0xdfdedddcdbdad9d8;
  puVar12 = &DAT_000c1cb4;
  DAT_000c9990 = 0xe7e6e5e4e3e2e1e0;
  DAT_000c9998 = 0xefeeedecebeae9e8;
  DAT_000c99a0 = 0xf7f6f5f4f3f2f1f0;
  DAT_000c99a8 = 0xfffefdfcfbfaf9f8;
  DAT_000c18c0 = DAT_000c18b0;
  DAT_000c18c4 = DAT_000c18b4;
  DAT_000c18c8 = DAT_000c18b8;
  DAT_000c18cc = DAT_000c18bc;
  DAT_000c18d0 = DAT_000c18b0;
  DAT_000c18d4 = DAT_000c18b4;
  DAT_000c18d8 = DAT_000c18b8;
  DAT_000c18dc = DAT_000c18bc;
  DAT_000c18e0 = DAT_000c18b0;
  DAT_000c18e4 = DAT_000c18b4;
  DAT_000c18e8._0_4_ = DAT_000c18b8;
  DAT_000c18e8._4_4_ = DAT_000c18bc;
  DAT_000c18f0._0_4_ = DAT_000c18b0;
  DAT_000c18f0._4_4_ = DAT_000c18b4;
  DAT_000c18f8._0_4_ = DAT_000c18b8;
  DAT_000c18f8._4_4_ = DAT_000c18bc;
  DAT_000c1900._0_4_ = DAT_000c18b0;
  DAT_000c1900._4_4_ = DAT_000c18b4;
  DAT_000c1908._0_4_ = DAT_000c18b8;
  DAT_000c1908._4_4_ = DAT_000c18bc;
  DAT_000c1910._0_4_ = DAT_000c18b0;
  DAT_000c1910._4_4_ = DAT_000c18b4;
  DAT_000c1918._0_4_ = DAT_000c18b8;
  DAT_000c1918._4_4_ = DAT_000c18bc;
  DAT_000c1920._0_4_ = DAT_000c18b0;
  DAT_000c1920._4_4_ = DAT_000c18b4;
  DAT_000c1928._0_4_ = DAT_000c18b8;
  DAT_000c1928._4_4_ = DAT_000c18bc;
  DAT_000c1930._0_4_ = DAT_000c18b0;
  DAT_000c1930._4_4_ = DAT_000c18b4;
  DAT_000c1938._0_4_ = DAT_000c18b8;
  DAT_000c1938._4_4_ = DAT_000c18bc;
  DAT_000c1940._0_4_ = DAT_000c18b0;
  DAT_000c1940._4_4_ = DAT_000c18b4;
  DAT_000c1948._0_4_ = DAT_000c18b8;
  DAT_000c1948._4_4_ = DAT_000c18bc;
  DAT_000c1950._0_4_ = DAT_000c18b0;
  DAT_000c1950._4_4_ = DAT_000c18b4;
  DAT_000c1958._0_4_ = DAT_000c18b8;
  DAT_000c1958._4_4_ = DAT_000c18bc;
  DAT_000c1960._0_4_ = DAT_000c18b0;
  DAT_000c1960._4_4_ = DAT_000c18b4;
  DAT_000c1968._0_4_ = DAT_000c18b8;
  DAT_000c1968._4_4_ = DAT_000c18bc;
  DAT_000c1970._0_4_ = DAT_000c18b0;
  DAT_000c1970._4_4_ = DAT_000c18b4;
  DAT_000c1978._0_4_ = DAT_000c18b8;
  DAT_000c1978._4_4_ = DAT_000c18bc;
  DAT_000c1980._0_4_ = DAT_000c18b0;
  DAT_000c1980._4_4_ = DAT_000c18b4;
  DAT_000c1988._0_4_ = DAT_000c18b8;
  DAT_000c1988._4_4_ = DAT_000c18bc;
  DAT_000c1990._0_4_ = DAT_000c18b0;
  DAT_000c1990._4_4_ = DAT_000c18b4;
  DAT_000c1998._0_4_ = DAT_000c18b8;
  DAT_000c1998._4_4_ = DAT_000c18bc;
  DAT_000c19a0._0_4_ = DAT_000c18b0;
  DAT_000c19a0._4_4_ = DAT_000c18b4;
  DAT_000c19a8._0_4_ = DAT_000c18b8;
  DAT_000c19a8._4_4_ = DAT_000c18bc;
  DAT_000c19b0._0_4_ = DAT_000c18b0;
  DAT_000c19b0._4_4_ = DAT_000c18b4;
  DAT_000c19b8._0_4_ = DAT_000c18b8;
  DAT_000c19b8._4_4_ = DAT_000c18bc;
  DAT_000c19c0._0_4_ = DAT_000c18b0;
  DAT_000c19c0._4_4_ = DAT_000c18b4;
  DAT_000c19c8._0_4_ = DAT_000c18b8;
  DAT_000c19c8._4_4_ = DAT_000c18bc;
  DAT_000c19d0._0_4_ = DAT_000c18b0;
  DAT_000c19d0._4_4_ = DAT_000c18b4;
  DAT_000c19d8._0_4_ = DAT_000c18b8;
  DAT_000c19d8._4_4_ = DAT_000c18bc;
  DAT_000c19e0._0_4_ = DAT_000c18b0;
  DAT_000c19e0._4_4_ = DAT_000c18b4;
  DAT_000c19e8._0_4_ = DAT_000c18b8;
  DAT_000c19e8._4_4_ = DAT_000c18bc;
  DAT_000c19f0._0_4_ = DAT_000c18b0;
  DAT_000c19f0._4_4_ = DAT_000c18b4;
  DAT_000c19f8._0_4_ = DAT_000c18b8;
  DAT_000c19f8._4_4_ = DAT_000c18bc;
  DAT_000c1a00._0_4_ = DAT_000c18b0;
  DAT_000c1a00._4_4_ = DAT_000c18b4;
  DAT_000c1a08._0_4_ = DAT_000c18b8;
  DAT_000c1a08._4_4_ = DAT_000c18bc;
  DAT_000c1a10._0_4_ = DAT_000c18b0;
  DAT_000c1a10._4_4_ = DAT_000c18b4;
  DAT_000c1a18._0_4_ = DAT_000c18b8;
  DAT_000c1a18._4_4_ = DAT_000c18bc;
  DAT_000c1a20._0_4_ = DAT_000c18b0;
  DAT_000c1a20._4_4_ = DAT_000c18b4;
  DAT_000c1a28._0_4_ = DAT_000c18b8;
  DAT_000c1a28._4_4_ = DAT_000c18bc;
  DAT_000c1a30._0_4_ = DAT_000c18b0;
  DAT_000c1a30._4_4_ = DAT_000c18b4;
  DAT_000c1a38._0_4_ = DAT_000c18b8;
  DAT_000c1a38._4_4_ = DAT_000c18bc;
  DAT_000c1a40._0_4_ = DAT_000c18b0;
  DAT_000c1a40._4_4_ = DAT_000c18b4;
  DAT_000c1a48._0_4_ = DAT_000c18b8;
  DAT_000c1a48._4_4_ = DAT_000c18bc;
  DAT_000c1a50._0_4_ = DAT_000c18b0;
  DAT_000c1a50._4_4_ = DAT_000c18b4;
  DAT_000c1a58._0_4_ = DAT_000c18b8;
  DAT_000c1a58._4_4_ = DAT_000c18bc;
  DAT_000c1a60._0_4_ = DAT_000c18b0;
  DAT_000c1a60._4_4_ = DAT_000c18b4;
  DAT_000c1a68._0_4_ = DAT_000c18b8;
  DAT_000c1a68._4_4_ = DAT_000c18bc;
  DAT_000c1a70._0_4_ = DAT_000c18b0;
  DAT_000c1a70._4_4_ = DAT_000c18b4;
  DAT_000c1a78._0_4_ = DAT_000c18b8;
  DAT_000c1a78._4_4_ = DAT_000c18bc;
  DAT_000c1a80._0_4_ = DAT_000c18b0;
  DAT_000c1a80._4_4_ = DAT_000c18b4;
  DAT_000c1a88._0_4_ = DAT_000c18b8;
  DAT_000c1a88._4_4_ = DAT_000c18bc;
  DAT_000c1a90._0_4_ = DAT_000c18b0;
  DAT_000c1a90._4_4_ = DAT_000c18b4;
  DAT_000c1a98._0_4_ = DAT_000c18b8;
  DAT_000c1a98._4_4_ = DAT_000c18bc;
  DAT_000c1aa0._0_4_ = DAT_000c18b0;
  DAT_000c1aa0._4_4_ = DAT_000c18b4;
  DAT_000c1aa8._0_4_ = DAT_000c18b8;
  DAT_000c1aa8._4_4_ = DAT_000c18bc;
  DAT_000c1ab0._0_4_ = DAT_000c18b0;
  DAT_000c1ab0._4_4_ = DAT_000c18b4;
  DAT_000c1ab8._0_4_ = DAT_000c18b8;
  DAT_000c1ab8._4_4_ = DAT_000c18bc;
  DAT_000c1ac0._0_4_ = DAT_000c18b0;
  DAT_000c1ac0._4_4_ = DAT_000c18b4;
  DAT_000c1ac8._0_4_ = DAT_000c18b8;
  DAT_000c1ac8._4_4_ = DAT_000c18bc;
  DAT_000c1ad0._0_4_ = DAT_000c18b0;
  DAT_000c1ad0._4_4_ = DAT_000c18b4;
  DAT_000c1ad8._0_4_ = DAT_000c18b8;
  DAT_000c1ad8._4_4_ = DAT_000c18bc;
  DAT_000c1ae0._0_4_ = DAT_000c18b0;
  DAT_000c1ae0._4_4_ = DAT_000c18b4;
  DAT_000c1ae8._0_4_ = DAT_000c18b8;
  DAT_000c1ae8._4_4_ = DAT_000c18bc;
  DAT_000c1af0._0_4_ = DAT_000c18b0;
  DAT_000c1af0._4_4_ = DAT_000c18b4;
  DAT_000c1af8._0_4_ = DAT_000c18b8;
  DAT_000c1af8._4_4_ = DAT_000c18bc;
  DAT_000c1b00._0_4_ = DAT_000c18b0;
  DAT_000c1b00._4_4_ = DAT_000c18b4;
  DAT_000c1b08._0_4_ = DAT_000c18b8;
  DAT_000c1b08._4_4_ = DAT_000c18bc;
  DAT_000c1b10._0_4_ = DAT_000c18b0;
  DAT_000c1b10._4_4_ = DAT_000c18b4;
  DAT_000c1b18._0_4_ = DAT_000c18b8;
  DAT_000c1b18._4_4_ = DAT_000c18bc;
  DAT_000c1b20._0_4_ = DAT_000c18b0;
  DAT_000c1b20._4_4_ = DAT_000c18b4;
  DAT_000c1b28._0_4_ = DAT_000c18b8;
  DAT_000c1b28._4_4_ = DAT_000c18bc;
  DAT_000c1b30._0_4_ = DAT_000c18b0;
  DAT_000c1b30._4_4_ = DAT_000c18b4;
  DAT_000c1b38._0_4_ = DAT_000c18b8;
  DAT_000c1b38._4_4_ = DAT_000c18bc;
  DAT_000c1b40._0_4_ = DAT_000c18b0;
  DAT_000c1b40._4_4_ = DAT_000c18b4;
  DAT_000c1b48._0_4_ = DAT_000c18b8;
  DAT_000c1b48._4_4_ = DAT_000c18bc;
  DAT_000c1b50._0_4_ = DAT_000c18b0;
  DAT_000c1b50._4_4_ = DAT_000c18b4;
  DAT_000c1b58._0_4_ = DAT_000c18b8;
  DAT_000c1b58._4_4_ = DAT_000c18bc;
  DAT_000c1b60._0_4_ = DAT_000c18b0;
  DAT_000c1b60._4_4_ = DAT_000c18b4;
  DAT_000c1b68._0_4_ = DAT_000c18b8;
  DAT_000c1b68._4_4_ = DAT_000c18bc;
  DAT_000c1b70._0_4_ = DAT_000c18b0;
  DAT_000c1b70._4_4_ = DAT_000c18b4;
  DAT_000c1b78._0_4_ = DAT_000c18b8;
  DAT_000c1b78._4_4_ = DAT_000c18bc;
  DAT_000c1b80._0_4_ = DAT_000c18b0;
  DAT_000c1b80._4_4_ = DAT_000c18b4;
  DAT_000c1b88._0_4_ = DAT_000c18b8;
  DAT_000c1b88._4_4_ = DAT_000c18bc;
  DAT_000c1b90._0_4_ = DAT_000c18b0;
  DAT_000c1b90._4_4_ = DAT_000c18b4;
  DAT_000c1b98._0_4_ = DAT_000c18b8;
  DAT_000c1b98._4_4_ = DAT_000c18bc;
  DAT_000c1ba0._0_4_ = DAT_000c18b0;
  DAT_000c1ba0._4_4_ = DAT_000c18b4;
  DAT_000c1ba8._0_4_ = DAT_000c18b8;
  DAT_000c1ba8._4_4_ = DAT_000c18bc;
  DAT_000c1bb0._0_4_ = DAT_000c18b0;
  DAT_000c1bb0._4_4_ = DAT_000c18b4;
  DAT_000c1bb8._0_4_ = DAT_000c18b8;
  DAT_000c1bb8._4_4_ = DAT_000c18bc;
  DAT_000c1bc0._0_4_ = DAT_000c18b0;
  DAT_000c1bc0._4_4_ = DAT_000c18b4;
  DAT_000c1bc8._0_4_ = DAT_000c18b8;
  DAT_000c1bc8._4_4_ = DAT_000c18bc;
  DAT_000c1bd0._0_4_ = DAT_000c18b0;
  DAT_000c1bd0._4_4_ = DAT_000c18b4;
  DAT_000c1bd8._0_4_ = DAT_000c18b8;
  DAT_000c1bd8._4_4_ = DAT_000c18bc;
  DAT_000c1be0._0_4_ = DAT_000c18b0;
  DAT_000c1be0._4_4_ = DAT_000c18b4;
  DAT_000c1be8._0_4_ = DAT_000c18b8;
  DAT_000c1be8._4_4_ = DAT_000c18bc;
  DAT_000c1bf0._0_4_ = DAT_000c18b0;
  DAT_000c1bf0._4_4_ = DAT_000c18b4;
  DAT_000c1bf8._0_4_ = DAT_000c18b8;
  DAT_000c1bf8._4_4_ = DAT_000c18bc;
  DAT_000c1c00._0_4_ = DAT_000c18b0;
  DAT_000c1c00._4_4_ = DAT_000c18b4;
  DAT_000c1c08._0_4_ = DAT_000c18b8;
  DAT_000c1c08._4_4_ = DAT_000c18bc;
  DAT_000c1c10._0_4_ = DAT_000c18b0;
  DAT_000c1c10._4_4_ = DAT_000c18b4;
  DAT_000c1c18._0_4_ = DAT_000c18b8;
  DAT_000c1c18._4_4_ = DAT_000c18bc;
  DAT_000c1c20._0_4_ = DAT_000c18b0;
  DAT_000c1c20._4_4_ = DAT_000c18b4;
  DAT_000c1c28._0_4_ = DAT_000c18b8;
  DAT_000c1c28._4_4_ = DAT_000c18bc;
  DAT_000c1c30._0_4_ = DAT_000c18b0;
  DAT_000c1c30._4_4_ = DAT_000c18b4;
  DAT_000c1c38._0_4_ = DAT_000c18b8;
  DAT_000c1c38._4_4_ = DAT_000c18bc;
  DAT_000c1c40._0_4_ = DAT_000c18b0;
  DAT_000c1c40._4_4_ = DAT_000c18b4;
  DAT_000c1c48._0_4_ = DAT_000c18b8;
  DAT_000c1c48._4_4_ = DAT_000c18bc;
  DAT_000c1c50._0_4_ = DAT_000c18b0;
  DAT_000c1c50._4_4_ = DAT_000c18b4;
  DAT_000c1c58._0_4_ = DAT_000c18b8;
  DAT_000c1c58._4_4_ = DAT_000c18bc;
  DAT_000c1c60._0_4_ = DAT_000c18b0;
  DAT_000c1c60._4_4_ = DAT_000c18b4;
  DAT_000c1c68._0_4_ = DAT_000c18b8;
  DAT_000c1c68._4_4_ = DAT_000c18bc;
  DAT_000c1c70._0_4_ = DAT_000c18b0;
  DAT_000c1c70._4_4_ = DAT_000c18b4;
  DAT_000c1c78._0_4_ = DAT_000c18b8;
  DAT_000c1c78._4_4_ = DAT_000c18bc;
  DAT_000c1c80._0_4_ = DAT_000c18b0;
  DAT_000c1c80._4_4_ = DAT_000c18b4;
  DAT_000c1c88._0_4_ = DAT_000c18b8;
  DAT_000c1c88._4_4_ = DAT_000c18bc;
  DAT_000c1c90._0_4_ = DAT_000c18b0;
  DAT_000c1c90._4_4_ = DAT_000c18b4;
  DAT_000c1c98._0_4_ = DAT_000c18b8;
  DAT_000c1c98._4_4_ = DAT_000c18bc;
  DAT_000c1ca0._0_4_ = DAT_000c18b0;
  DAT_000c1ca0._4_4_ = DAT_000c18b4;
  DAT_000c1ca8._0_4_ = DAT_000c18b8;
  DAT_000c1ca8._4_4_ = DAT_000c18bc;
  do {
    *puVar12 = auVar19._0_8_;
    puVar12[1] = auVar19._8_8_;
    puVar12 = puVar12 + 2;
  } while (puVar12 != &DAT_000c98a4);
  DAT_000c98a4 = 0x200000002000;
  DAT_000d19fc = DAT_000d19f0;
  DAT_000d1a00 = 0;
  DAT_000c98ac = 0x2000;
  if ((int)_DAT_000d18c8 < 9) {
    DAT_000d18cc = 1;
    uVar6 = _DAT_000d18c8;
    do {
      _DAT_000d18c8 = uVar6;
      if (DAT_000d18c0 < 1) {
        DAT_000d18c0 = DAT_000d18c0 + -1;
        uVar6 = FUN_00018d10();
        if (uVar6 == 0xffffffff) goto LAB_0001f520;
      }
      else {
        uVar6 = (uint)*DAT_000d18bc;
        DAT_000d18bc = DAT_000d18bc + 1;
        DAT_000d18c0 = DAT_000d18c0 + -1;
      }
      DAT_000d18cc = 0;
      local_38 = DAT_000d18c4 | uVar6 << (_DAT_000d18c8 & 0xff);
      DAT_000d18c4 = local_38;
      uVar6 = _DAT_000d18c8 + 8;
    } while ((int)(_DAT_000d18c8 + 8) < 0x19);
    _DAT_000d18c8 = _DAT_000d18c8 - 1;
    DAT_000d18c4 = local_38 >> 9;
  }
  else {
LAB_0001f520:
    _DAT_000d18c8 = _DAT_000d18c8 - 9;
    uVar6 = DAT_000d18c4 >> 9;
    local_38 = DAT_000d18c4;
    DAT_000d18c4 = uVar6;
    if (DAT_000d18cc != 0) {
      return 0;
    }
  }
  uVar16 = 0x1ff;
  local_3c = local_38 & 0x1ff;
  iVar18 = 0x100;
  local_38 = local_38 & 0xff;
  pbVar9 = DAT_000d19fc + 1;
  *DAT_000d19fc = (byte)local_3c;
  DAT_000d19fc = pbVar9;
  local_30 = &DAT_000cd8af;
  uVar17 = 9;
  DAT_000d1a00 = DAT_000d1a00 + 1;
  uVar6 = _DAT_000d18c8;
LAB_0001f592:
  do {
    if ((int)uVar6 < (int)uVar17) goto LAB_0001f5f4;
LAB_0001f596:
    _DAT_000d18c8 = uVar6;
LAB_0001f59e:
    uVar6 = DAT_000d18c4 >> (uVar17 & 0xff);
    _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
    local_40 = DAT_000d18c4 & uVar16;
    DAT_000d18c4 = uVar6;
    if (DAT_000d18cc != 0) {
LAB_0001f8ea:
      if (DAT_000d1a00 == 0) {
        return 0;
      }
      iVar18 = FUN_00018f0c(DAT_000d19f0,DAT_000d1a00,1);
      return iVar18;
    }
    for (; local_40 == 0x100; local_40 = local_40 & uVar16) {
      if ((int)_DAT_000d18c8 < (int)uVar17) {
        DAT_000d18cc = 1;
        if (0x18 < (int)_DAT_000d18c8) {
          DAT_000d18c4 = DAT_000d18c4 >> (uVar17 & 0xff);
          _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
          goto LAB_0001f8ea;
        }
        do {
          if (DAT_000d18c0 < 1) {
            DAT_000d18c0 = DAT_000d18c0 + -1;
            uVar6 = FUN_00018d10();
            if (uVar6 == 0xffffffff) {
              uVar6 = DAT_000d18c4 >> (uVar17 & 0xff);
              _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
              uVar7 = DAT_000d18c4 & uVar16;
              DAT_000d18c4 = uVar6;
              if (DAT_000d18cc == 0) goto LAB_0001f5d8;
              goto LAB_0001f8ea;
            }
          }
          else {
            uVar6 = (uint)*DAT_000d18bc;
            DAT_000d18bc = DAT_000d18bc + 1;
            DAT_000d18c0 = DAT_000d18c0 + -1;
          }
          uVar7 = _DAT_000d18c8 & 0xff;
          _DAT_000d18c8 = _DAT_000d18c8 + 8;
          uVar7 = DAT_000d18c4 | uVar6 << uVar7;
          DAT_000d18cc = 0;
          DAT_000d18c4 = uVar7;
        } while ((int)_DAT_000d18c8 < 0x19);
        DAT_000d18c4 = uVar7 >> (uVar17 & 0xff);
        _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
        uVar7 = uVar7 & uVar16;
      }
      else {
        uVar7 = DAT_000d18c4 & uVar16;
        _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
        DAT_000d18c4 = DAT_000d18c4 >> (uVar17 & 0xff);
      }
LAB_0001f5d8:
      uVar6 = _DAT_000d18c8;
      if (uVar7 != 1) {
        if ((uVar7 == 2) && (iVar18 != 0x100)) {
          puVar8 = (uint *)0xc1cb0;
          do {
            puVar8 = puVar8 + 1;
            iVar15 = (*puVar8 & 0x1fff) + 0x20034;
            if (0x100 < (*puVar8 & 0x1fff)) {
              (&DAT_000417e0)[iVar15] = (&DAT_000417e0)[iVar15] | 0x4000;
            }
          } while (puVar8 != &DAT_000c18b0 + iVar18);
          uVar7 = iVar18 - 0x100;
          if (iVar18 - 0x101U < 3) {
            iVar15 = 0x101;
LAB_0001f808:
            if ((int)((&DAT_000417e0)[iVar15 + 0x20034] << 0x11) < 0) {
              uVar7 = (&DAT_000417e0)[iVar15 + 0x20034] & 0xffffbfff;
            }
            else {
              uVar7 = 0x2000;
            }
            (&DAT_000417e0)[iVar15 + 0x20034] = uVar7;
            if (iVar15 + 1 <= iVar18) {
              if ((int)((&DAT_000417e0)[iVar15 + 0x20035] << 0x11) < 0) {
                uVar7 = (&DAT_000417e0)[iVar15 + 0x20035] & 0xffffbfff;
              }
              else {
                uVar7 = 0x2000;
              }
              (&DAT_000417e0)[iVar15 + 0x20035] = uVar7;
              if (iVar15 + 2 <= iVar18) {
                if ((int)((&DAT_000417e0)[iVar15 + 0x20036] << 0x11) < 0) {
                  uVar7 = (&DAT_000417e0)[iVar15 + 0x20036] & 0xffffbfff;
                }
                else {
                  uVar7 = 0x2000;
                }
                (&DAT_000417e0)[iVar15 + 0x20036] = uVar7;
              }
            }
          }
          else {
            pauVar11 = (undefined1 (*) [16])&DAT_000c1cb4;
            auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar2._0_8_ = 0x400000004000;
            auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
            auVar3._0_8_ = 0x200000002000;
            do {
              auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
              auVar4._0_8_ = 0x400000004000;
              auVar19 = VectorCompareEqual((undefined1  [16])0x0,
                                           *pauVar11 &
                                           *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
              auVar19 = VectorBitwiseSelect(auVar19,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),
                                            *pauVar11 &
                                            ~*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4));
              *(longlong *)*pauVar11 = auVar19._0_8_;
              *(longlong *)((int)*pauVar11 + 8) = auVar19._8_8_;
              pauVar11 = pauVar11 + 1;
            } while ((undefined1 (*) [16])(&DAT_000c1cb4 + (uVar7 >> 2) * 2) != pauVar11);
            iVar15 = (uVar7 & 0xfffffffc) + 0x101;
            if ((uVar7 & 0xfffffffc) != uVar7) goto LAB_0001f808;
          }
          iVar18 = 0x100;
        }
        goto LAB_0001f592;
      }
      uVar17 = uVar17 + 1;
      if (0xd < (int)uVar17) {
        return 2;
      }
      uVar16 = *(uint *)(&DAT_0002a4b8 + uVar17 * 4);
      if ((int)uVar17 <= (int)_DAT_000d18c8) goto LAB_0001f596;
LAB_0001f5f4:
      DAT_000d18cc = 1;
      if (0x18 < (int)uVar6) {
        _DAT_000d18c8 = uVar6 - uVar17;
        DAT_000d18c4 = DAT_000d18c4 >> (uVar17 & 0xff);
        goto LAB_0001f8ea;
      }
      do {
        if (DAT_000d18c0 < 1) {
          DAT_000d18c0 = DAT_000d18c0 + -1;
          uVar6 = FUN_00018d10();
          if (uVar6 == 0xffffffff) goto LAB_0001f59e;
        }
        else {
          uVar6 = (uint)*DAT_000d18bc;
          DAT_000d18bc = DAT_000d18bc + 1;
          DAT_000d18c0 = DAT_000d18c0 + -1;
        }
        DAT_000d18cc = 0;
        uVar7 = _DAT_000d18c8 & 0xff;
        _DAT_000d18c8 = _DAT_000d18c8 + 8;
        local_40 = uVar6 << uVar7 | DAT_000d18c4;
        DAT_000d18c4 = local_40;
      } while ((int)_DAT_000d18c8 < 0x19);
      _DAT_000d18c8 = _DAT_000d18c8 - uVar17;
      DAT_000d18c4 = local_40 >> (uVar17 & 0xff);
    }
    bVar5 = (byte)local_38;
    if ((&DAT_000417e0)[local_40 + 0x20034] == 0x2000) {
      DAT_000cd8af = bVar5;
      if (local_3c != 0x100) {
        pbVar9 = &DAT_000cd8ae;
        uVar6 = local_3c;
        goto LAB_0001f674;
      }
      pbVar9 = local_30;
LAB_0001f6b4:
      do {
        while( true ) {
          pbVar14 = pbVar9 + 1;
          pbVar10 = DAT_000d19fc + 1;
          *DAT_000d19fc = *pbVar9;
          DAT_000d19fc = pbVar10;
          DAT_000d1a00 = DAT_000d1a00 + 1;
          pbVar9 = pbVar14;
          if (DAT_000d1a00 != 0x10000) break;
          iVar15 = FUN_00018f0c(DAT_000d19f0,0x10000,1);
          if (iVar15 != 0) {
            return iVar15;
          }
          DAT_000d19fc = DAT_000d19f0;
          DAT_000d1a00 = 0;
          if (&DAT_000cd8af < pbVar14) goto LAB_0001f6fc;
        }
      } while (pbVar14 < &DAT_000cd8b0);
    }
    else {
      pbVar9 = &DAT_000cd8af;
      uVar6 = local_40;
LAB_0001f674:
      while( true ) {
        pbVar10 = pbVar9 + -1;
        if ((&DAT_000417e0)[uVar6 + 0x20034] == 0x2000) {
          *pbVar9 = bVar5;
          uVar6 = local_3c;
        }
        else {
          *pbVar9 = *(byte *)((int)&DAT_000c98b0 + uVar6);
          uVar6 = (&DAT_000417e0)[uVar6 + 0x20034] & 0x1fff;
        }
        if (uVar6 == 0x100) break;
        pbVar9 = pbVar10;
        if (pbVar10 < (byte *)0xcb8b0) {
          return 2;
        }
      }
      local_38 = (uint)*pbVar9;
      if (pbVar9 <= &DAT_000cd8af) goto LAB_0001f6b4;
    }
LAB_0001f6fc:
    if (0x1fff < iVar18 + 1) {
      return 2;
    }
    piVar13 = &DAT_000c18b0 + iVar18;
    iVar18 = iVar18 + 1;
    while (piVar13 = piVar13 + 1, *piVar13 != 0x2000) {
      iVar18 = iVar18 + 1;
      if (iVar18 == 0x2000) {
        return 2;
      }
    }
    (&DAT_000417e0)[iVar18 + 0x20034] = local_3c;
    local_3c = local_40;
    *(char *)((int)&DAT_000c98b0 + iVar18) = (char)local_38;
    uVar16 = *(uint *)(&DAT_0002a4b8 + uVar17 * 4);
    uVar6 = _DAT_000d18c8;
  } while( true );
}
