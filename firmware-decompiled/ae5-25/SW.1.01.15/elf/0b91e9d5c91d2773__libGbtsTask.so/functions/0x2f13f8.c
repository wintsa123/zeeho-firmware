// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memmove、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f13f8
// 地址：0x2f13f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002f13f8(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  undefined2 *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  int iVar53;
  int iVar54;
  uint uVar55;
  uint uVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int in_stack_00000004;
  undefined2 *in_stack_00000008;
  int in_stack_0000000c;
  int in_stack_00000010;
  int iStack00000014;
  int iStack00000018;
  uint uStack0000001c;
  int iStack00000020;
  uint uStack00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  uint uStack00000038;
  int iStack0000003c;
  int iStack00000040;
  int iStack00000044;
  int iStack00000048;
  int iStack0000004c;
  int iStack00000050;
  int iStack00000054;
  int iStack00000058;
  int iStack0000005c;
  uint uStack00000060;
  uint uStack00000064;
  int in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  int iStack00000074;
  int iStack00000078;
  int iStack0000007c;
  int iStack00000080;
  int iStack00000084;
  undefined2 uStack00000088;
  int iStack0000008c;
  uint uStack00000090;
  int iStack00000094;
  int iStack00000098;
  uint uStack0000009c;
  int iStack000000a0;
  uint uStack000000a4;
  int iStack000000a8;
  int iStack000000ac;
  uint uStack000000b0;
  uint uStack000000b4;
  uint uStack000000b8;
  undefined2 *in_stack_000000bc;
  int in_stack_000000c0;
  int in_stack_000000c4;
  undefined2 *in_stack_000000c8;
  uint in_stack_000000cc;
  int in_stack_000000d0;
  uint in_stack_000000d4;
  int in_stack_000000d8;
  int *in_stack_000000dc;
  int in_stack_000000e4;

  while( true ) {
    do {
      uVar3 = *(int *)(in_stack_00000004 + 0x51c) - *(int *)(in_stack_00000004 + 0x45c);
      uVar7 = -*(int *)(in_stack_00000004 + 0x43c) - *(int *)(in_stack_00000004 + 0x53c);
      iVar11 = (int)uVar3 >> 0x10;
      uVar24 = -*(int *)(in_stack_00000004 + 0x47c) - *(int *)(in_stack_00000004 + 0x4fc);
      uVar3 = uVar3 & 0xffff;
      iVar4 = (int)uVar24 >> 0x10;
      iVar12 = (int)uVar7 >> 0x10;
      uVar24 = uVar24 & 0xffff;
      uVar7 = uVar7 & 0xffff;
      uVar55 = *(int *)(in_stack_00000004 + 0x4dc) - *(int *)(in_stack_00000004 + 0x49c);
      iVar48 = (int)uVar55 >> 0x10;
      uVar55 = uVar55 & 0xffff;
      uVar13 = *(int *)(in_stack_00000028 + 0x24) - *(int *)(in_stack_00000028 + 0x38);
      iVar47 = *(int *)(in_stack_00000028 + 0x38) + *(int *)(in_stack_00000028 + 0x24);
      iVar38 = (int)uVar13 >> 0x10;
      uVar36 = uVar24 * 0xf2c0;
      iVar5 = iVar11 * 0xfa34 - uVar3;
      uVar3 = uVar3 * 0xfa34;
      uVar13 = uVar13 & 0xffff;
      uVar45 = uVar7 * 0xfdf1;
      iVar8 = iVar12 * 0xfdf1 - uVar7;
      uVar37 = *(int *)(in_stack_00000028 + 0x20) - *(int *)(in_stack_00000028 + 0x3c);
      uVar50 = uVar55 * 0xba5e;
      uVar51 = *(int *)(in_stack_00000028 + 0x28) - *(int *)(in_stack_00000028 + 0x34);
      iVar34 = *(int *)(in_stack_00000028 + 0x28) + *(int *)(in_stack_00000028 + 0x34);
      iVar18 = iVar4 * 0xf2c0 - uVar24;
      iVar25 = (int)uVar37 >> 0x10;
      uVar37 = uVar37 & 0xffff;
      iVar19 = in_stack_0000006c * (-*(int *)(in_stack_00000004 + 0x4bc) >> 0x10);
      iVar26 = *(int *)(in_stack_00000028 + 0x20) + *(int *)(in_stack_00000028 + 0x3c);
      uVar24 = uVar45 + iVar8 * 0x10000;
      iVar46 = iVar47 + iVar34;
      iVar41 = in_stack_0000006c * (-*(int *)(in_stack_00000004 + 0x4bc) & 0xffffU);
      iVar49 = (int)uVar51 >> 0x10;
      uVar51 = uVar51 & 0xffff;
      uVar27 = *(int *)(in_stack_00000028 + 0x2c) - *(int *)(in_stack_00000028 + 0x30);
      iVar9 = *(int *)(in_stack_00000028 + 0x2c) + *(int *)(in_stack_00000028 + 0x30);
      uVar7 = uVar3 + iVar5 * 0x10000;
      uVar44 = uVar27 & 0xffff;
      iVar14 = iVar48 * 0xba5e - uVar55;
      uVar55 = iVar47 - iVar34;
      iVar34 = (int)uVar55 >> 0x10;
      iVar47 = (int)uVar27 >> 0x10;
      uVar55 = uVar55 & 0xffff;
      iVar11 = ((int)(iVar5 + (uVar3 >> 0x10)) >> 0x10) - iVar11;
      if (~uVar7 <= uVar24) {
        iVar11 = iVar11 + 1;
      }
      uVar7 = uVar7 + uVar24;
      uVar3 = uVar36 + iVar18 * 0x10000;
      iVar4 = ((int)(iVar18 + (uVar36 >> 0x10)) >> 0x10) - iVar4;
      uVar24 = uVar3 + uVar7;
      if (~uVar3 <= uVar7) {
        iVar4 = iVar4 + 1;
      }
      uVar3 = uVar50 + iVar14 * 0x10000;
      iVar48 = ((int)(iVar14 + (uVar50 >> 0x10)) >> 0x10) - iVar48;
      uVar7 = uVar3 + uVar24;
      if (~uVar3 <= uVar24) {
        iVar48 = iVar48 + 1;
      }
      iVar5 = iVar19 + (iVar41 >> 0x10) >> 0x10;
      in_stack_00000028 = in_stack_00000028 + 0x20;
      uVar24 = in_stack_0000002c * uVar37 + in_stack_0000002c * iVar25 * 0x10000;
      uVar3 = iVar41 + iVar19 * 0x10000;
      if (~uVar3 <= uVar7) {
        iVar5 = iVar5 + 1;
      }
      uVar36 = uVar13 * 0x7d8a + iVar38 * 0x7d8a0000;
      iVar14 = iVar38 * 0x7d8a + ((int)(uVar13 * 0x7d8a) >> 0x10) >> 0x10;
      uVar27 = iVar26 - iVar9;
      iVar26 = iVar26 + iVar9;
      if (~uVar36 <= uVar24) {
        iVar14 = iVar14 + 1;
      }
      iVar9 = (int)uVar27 >> 0x10;
      uVar36 = uVar36 + uVar24;
      uVar27 = uVar27 & 0xffff;
      iVar5 = (int)((uVar3 + uVar7 >> 0x1d |
                    ((((int)(iVar8 + (uVar45 >> 0x10)) >> 0x10) - iVar12) + iVar11 + iVar4 + iVar48
                    + iVar5) * 8) + 1) >> 1;
      uVar7 = in_stack_00000010 * uVar51 + in_stack_00000010 * iVar49 * 0x10000;
      iVar48 = in_stack_00000010 * iVar49 + ((int)(in_stack_00000010 * uVar51) >> 0x10) >> 0x10;
      uVar3 = iVar26 - iVar46;
      uVar24 = uVar7 + uVar36;
      if (~uVar7 <= uVar36) {
        iVar48 = iVar48 + 1;
      }
      iVar8 = uVar55 * 0x7641;
      iVar4 = in_stack_0000000c;
      if (in_stack_0000000c < iVar5) {
        iVar4 = iVar5;
      }
      uVar7 = in_stack_00000034 * uVar44 + in_stack_00000034 * iVar47 * 0x10000;
      iVar5 = in_stack_00000034 * iVar47 + ((int)(in_stack_00000034 * uVar44) >> 0x10) >> 0x10;
      iVar11 = in_stack_00000030 * uVar55;
      if (~uVar7 <= uVar24) {
        iVar5 = iVar5 + 1;
      }
      uVar36 = uVar7 + uVar24 >> 0xf;
      uVar55 = uVar36 | (iVar5 + iVar14 + (in_stack_0000002c * iVar25 +
                                           ((int)(in_stack_0000002c * uVar37) >> 0x10) >> 0x10) +
                                 iVar48) * 0x20000;
      uVar7 = uVar13 * 0x471c + iVar38 * 0x471c0000;
      uVar24 = in_stack_00000010 * uVar37 + in_stack_00000010 * iVar25 * 0x10000;
      iVar48 = iVar38 * 0x471c + ((int)(uVar13 * 0x471c) >> 0x10) >> 0x10;
      if (~uVar7 <= uVar24) {
        iVar48 = iVar48 + 1;
      }
      uVar24 = uVar24 + uVar7;
      uVar7 = in_stack_00000034 * uVar51 + in_stack_00000034 * iVar49 * 0x10000;
      iVar5 = in_stack_00000034 * iVar49 + ((int)(in_stack_00000034 * uVar51) >> 0x10) >> 0x10;
      if (~uVar7 <= uVar24) {
        iVar5 = iVar5 + 1;
      }
      uVar24 = uVar24 + uVar7;
      uVar7 = -uVar55;
      iVar14 = in_stack_000000d0 * ((int)uVar3 >> 0x10);
      uVar45 = uVar44 * 0x7d8a + iVar47 * 0x7d8a0000;
      iVar12 = iVar47 * 0x7d8a + ((int)(uVar44 * 0x7d8a) >> 0x10) >> 0x10;
      iVar18 = in_stack_000000d0 * (uVar3 & 0xffff);
      uVar3 = uVar45 + uVar24 >> 0xf;
      if (0x7ffe < iVar4) {
        iVar4 = 0x7fff;
      }
      if (~uVar45 <= uVar24) {
        iVar12 = iVar12 + 1;
      }
      uVar45 = in_stack_00000034 * uVar37 + in_stack_00000034 * iVar25 * 0x10000;
      uVar24 = uVar13 * 0x18f8 + iVar38 * 0x18f80000;
      iVar19 = iVar38 * 0x18f8 + ((int)(uVar13 * 0x18f8) >> 0x10) >> 0x10;
      if (~uVar24 <= uVar45) {
        iVar19 = iVar19 + 1;
      }
      uVar24 = uVar24 + uVar45;
      *(uint *)(in_stack_00000004 + 0x558) = uVar7;
      uVar45 = in_stack_00000034 * uVar13 + in_stack_00000034 * iVar38 * 0x10000;
      iVar38 = in_stack_00000034 * iVar38 + ((int)(in_stack_00000034 * uVar13) >> 0x10) >> 0x10;
      uVar52 = uVar3 | (iVar12 + iVar5 + iVar48 + (in_stack_00000010 * iVar25 +
                                                   ((int)(in_stack_00000010 * uVar37) >> 0x10) >>
                                                  0x10)) * 0x20000;
      uVar13 = uVar51 * 0x7d8a + iVar49 * 0x7d8a0000;
      iVar48 = iVar49 * 0x7d8a + ((int)(uVar51 * 0x7d8a) >> 0x10) >> 0x10;
      uVar50 = uVar13 + uVar24;
      if (~uVar13 <= uVar24) {
        iVar48 = iVar48 + 1;
      }
      *(int *)(in_stack_00000004 + 0x544) = -(iVar26 + iVar46);
      iVar5 = iVar34 * 0x7641 + (iVar8 >> 0x10) >> 0x10;
      uVar24 = iVar8 + iVar34 * 0x76410000;
      iVar12 = in_stack_00000030 * iVar9;
      iVar9 = in_stack_00000070 * iVar9;
      uVar13 = in_stack_00000068 * uVar37 + in_stack_00000068 * iVar25 * 0x10000;
      iVar8 = in_stack_00000030 * uVar27;
      if (~uVar45 <= uVar13) {
        iVar38 = iVar38 + 1;
      }
      uVar13 = uVar13 + uVar45;
      iVar41 = in_stack_00000070 * uVar27;
      uVar45 = in_stack_0000002c * uVar51 + in_stack_0000002c * iVar49 * 0x10000;
      iVar49 = in_stack_0000002c * iVar49 + ((int)(in_stack_0000002c * uVar51) >> 0x10) >> 0x10;
      uVar51 = uVar44 * 0x471c + iVar47 * 0x471c0000;
      iVar26 = iVar47 * 0x471c + ((int)(uVar44 * 0x471c) >> 0x10) >> 0x10;
      uVar39 = iVar11 + in_stack_00000030 * iVar34 * 0x10000;
      iVar34 = in_stack_00000030 * iVar34 + (iVar11 >> 0x10) >> 0x10;
      uVar20 = in_stack_00000010 * uVar44 + in_stack_00000010 * iVar47 * 0x10000;
      uVar27 = iVar8 + iVar12 * 0x10000;
      iVar11 = in_stack_00000010 * iVar47 + ((int)(in_stack_00000010 * uVar44) >> 0x10) >> 0x10;
      uVar44 = iVar41 + iVar9 * 0x10000;
      if (~uVar24 <= uVar27) {
        iVar5 = iVar5 + 1;
      }
      uVar24 = uVar27 + uVar24 >> 0xf;
      uVar27 = uVar24 | (iVar5 + (iVar12 + (iVar8 >> 0x10) >> 0x10)) * 0x20000;
      uVar10 = uVar45 + uVar13;
      uVar28 = *(uint *)(in_stack_00000004 + 0x458);
      if (~uVar51 <= uVar50) {
        iVar26 = iVar26 + 1;
      }
      if (~uVar45 <= uVar13) {
        iVar49 = iVar49 + 1;
      }
      if (~uVar20 <= uVar10) {
        iVar11 = iVar11 + 1;
      }
      if (~uVar39 <= uVar44) {
        iVar34 = iVar34 + 1;
      }
      iVar47 = (int)*(uint *)(in_stack_00000004 + 0x520) >> 0x10;
      uVar56 = *(uint *)(in_stack_00000004 + 0x520) & 0xffff;
      uVar32 = *(uint *)(in_stack_00000004 + 0x518);
      uVar29 = *(uint *)(in_stack_00000004 + 0x460);
      uStack00000088 = (undefined2)iVar4;
      uVar13 = -uVar52;
      uVar33 = *(uint *)(in_stack_00000004 + 0x4e0);
      *(uint *)(in_stack_00000004 + 0x540) =
           uVar51 + uVar50 >> 0xf |
           (iVar26 + iVar48 + iVar19 + (in_stack_00000034 * iVar25 +
                                        ((int)(in_stack_00000034 * uVar37) >> 0x10) >> 0x10)) *
           0x20000;
      uVar45 = -uVar27;
      iVar48 = (int)-uVar28 >> 0x10;
      *(uint *)(in_stack_00000004 + 0x550) = uVar13;
      *(uint *)(in_stack_00000004 + 0x54c) =
           uVar20 + uVar10 >> 0xf |
           (iVar49 + iVar38 + (in_stack_00000068 * iVar25 +
                               ((int)(in_stack_00000068 * uVar37) >> 0x10) >> 0x10) + iVar11) *
           0x20000;
      *(uint *)(in_stack_00000004 + 0x554) = uVar45;
      *(uint *)(in_stack_00000004 + 0x548) =
           uVar44 + uVar39 >> 0xf | (iVar34 + (iVar9 + (iVar41 >> 0x10) >> 0x10)) * 0x20000;
      *(uint *)(in_stack_00000004 + 0x55c) =
           -((uint)(iVar18 + iVar14 * 0x10000) >> 0xf | (iVar14 + (iVar18 >> 0x10) >> 0x10) << 0x11)
      ;
      iVar38 = (int)*(uint *)(in_stack_00000004 + 0x420) >> 0x10;
      uVar44 = *(uint *)(in_stack_00000004 + 0x420) & 0xffff;
      *in_stack_00000008 = uStack00000088;
      uVar37 = *(uint *)(in_stack_00000004 + 0x498);
      uVar50 = uVar29 & 0xffff;
      iVar5 = uVar44 * -0x1d4;
      uVar51 = uVar33 & 0xffff;
      iVar11 = (int)uVar29 >> 0x10;
      iVar12 = (int)uVar33 >> 0x10;
      iVar4 = (uVar7 & 0xffff) * -0x29;
      uVar20 = iVar4 + ((int)uVar7 >> 0x10) * -0x290000;
      iVar49 = (int)uVar55 >> 0x10;
      iVar8 = uVar44 * -0x29;
      iVar19 = (uVar36 & 0xffff) * -0x1d4;
      iVar14 = (int)-uVar32 >> 0x10;
      iVar9 = uVar56 * -0x228;
      uVar36 = iVar5 + iVar38 * -0x1d40000;
      iVar5 = iVar38 * -0x1d4 + (iVar5 >> 0x10) >> 0x10;
      iVar34 = (-uVar28 & 0xffff) * -0x228;
      iVar18 = (uVar28 & 0xffff) * 0x395;
      if (~uVar36 <= uVar20) {
        iVar5 = iVar5 + 1;
      }
      uVar36 = uVar36 + uVar20;
      uVar20 = iVar18 + ((int)uVar28 >> 0x10) * 0x3950000;
      iVar18 = ((int)uVar28 >> 0x10) * 0x395 + (iVar18 >> 0x10) >> 0x10;
      uVar55 = iVar9 + iVar47 * -0x2280000;
      iVar9 = iVar47 * -0x228 + (iVar9 >> 0x10) >> 0x10;
      uVar44 = uVar55 + uVar36;
      if (~uVar55 <= uVar36) {
        iVar9 = iVar9 + 1;
      }
      iVar41 = uVar56 * 0x395;
      uVar36 = *(uint *)(in_stack_00000004 + 0x428) & 0xffff;
      iVar26 = (uVar32 & 0xffff) * -0x839;
      iVar25 = uVar50 * -0xfb0;
      uVar55 = uVar20 + uVar44;
      if (~uVar20 <= uVar44) {
        iVar18 = iVar18 + 1;
      }
      iVar57 = uVar50 * -0x839;
      iVar15 = (int)*(uint *)(in_stack_00000004 + 0x428) >> 0x10;
      iVar46 = uVar51 * -0x912;
      uVar44 = *(uint *)(in_stack_00000004 + 0x454);
      iVar6 = (-uVar32 & 0xffff) * -0xfb0;
      uVar50 = *(uint *)(in_stack_00000004 + 0x514);
      uVar20 = iVar26 + ((int)uVar32 >> 0x10) * -0x8390000;
      iVar26 = ((int)uVar32 >> 0x10) * -0x839 + (iVar26 >> 0x10) >> 0x10;
      iVar30 = uVar51 * 0x3677;
      uVar51 = uVar20 + uVar55;
      if (~uVar20 <= uVar55) {
        iVar26 = iVar26 + 1;
      }
      iVar58 = (uVar37 & 0xffff) * 0x3677;
      iVar21 = (int)uVar27 >> 0x10;
      uVar27 = iVar25 + iVar11 * -0xfb00000;
      iVar31 = iVar11 * -0xfb0 + (iVar25 >> 0x10) >> 0x10;
      iVar25 = (uVar24 & 0xffff) * -0x183;
      if (~uVar27 <= uVar51) {
        iVar31 = iVar31 + 1;
      }
      uVar24 = iVar46 + iVar12 * -0x9120000;
      iVar46 = iVar12 * -0x912 + (iVar46 >> 0x10) >> 0x10;
      iStack000000a8 = iVar15 * -0x183;
      uVar27 = uVar27 + uVar51;
      iStack000000ac = uVar36 * -0x183;
      if (~uVar24 <= uVar27) {
        iVar46 = iVar46 + 1;
      }
      uVar27 = uVar27 + uVar24;
      uStack000000b4 = *(uint *)(in_stack_00000004 + 0x468);
      iVar59 = uVar36 * -0x5a;
      uVar24 = iVar8 + iVar38 * -0x290000;
      iVar38 = iVar38 * -0x29 + (iVar8 >> 0x10) >> 0x10;
      uVar55 = iVar19 + iVar49 * -0x1d40000;
      uVar36 = iVar34 + iVar48 * -0x2280000;
      uVar51 = uVar55 + uVar24;
      if (~uVar24 <= uVar55) {
        iVar38 = iVar38 + 1;
      }
      uStack000000b8 = *(uint *)(in_stack_00000004 + 0x4e8);
      iVar34 = iVar48 * -0x228 + (iVar34 >> 0x10) >> 0x10;
      iVar48 = (int)*(uint *)(in_stack_00000004 + 0x528) >> 0x10;
      uVar24 = *(uint *)(in_stack_00000004 + 0x528) & 0xffff;
      uVar20 = iVar41 + iVar47 * 0x3950000;
      iVar8 = iVar47 * 0x395 + (iVar41 >> 0x10) >> 0x10;
      uVar55 = uVar51 + uVar20;
      if (~uVar20 <= uVar51) {
        iVar8 = iVar8 + 1;
      }
      uVar51 = *(uint *)(in_stack_00000004 + 0x494);
      uVar20 = uVar55 + uVar36;
      iVar41 = (uVar45 & 0xffff) * -0x5a;
      iVar47 = (int)-uVar44 >> 0x10;
      if (~uVar36 <= uVar55) {
        iVar34 = iVar34 + 1;
      }
      iVar60 = (-uVar44 & 0xffff) * -0x20b;
      uVar36 = iVar6 + iVar14 * -0xfb00000;
      iVar14 = iVar14 * -0xfb0 + (iVar6 >> 0x10) >> 0x10;
      if (~uVar36 <= uVar20) {
        iVar14 = iVar14 + 1;
      }
      uVar20 = uVar20 + uVar36;
      iVar6 = (uVar44 & 0xffff) * 0x1b1;
      uVar55 = iVar57 + iVar11 * -0x8390000;
      iVar11 = iVar11 * -0x839 + (iVar57 >> 0x10) >> 0x10;
      uVar36 = uVar20 + uVar55;
      if (~uVar55 <= uVar20) {
        iVar11 = iVar11 + 1;
      }
      uVar55 = *(uint *)(in_stack_00000004 + 0x4d8);
      iVar42 = uVar24 * 0x1b1;
      iVar57 = (int)-uVar37 >> 0x10;
      uVar20 = iVar30 + iVar12 * 0x36770000;
      iVar1 = (int)-uVar50 >> 0x10;
      iVar12 = iVar12 * 0x3677 + (iVar30 >> 0x10) >> 0x10;
      if (~uVar20 <= uVar36) {
        iVar12 = iVar12 + 1;
      }
      iVar43 = uVar24 * -0x20b;
      uVar36 = uVar36 + uVar20;
      uVar20 = iVar58 + ((int)uVar37 >> 0x10) * 0x36770000;
      iVar30 = ((int)uVar37 >> 0x10) * 0x3677 + (iVar58 >> 0x10) >> 0x10;
      uVar24 = *(uint *)(in_stack_00000004 + 0x4d4);
      iVar58 = (uVar55 & 0xffff) * -0x54fa;
      uVar39 = uVar20 + uVar27;
      if (~uVar20 <= uVar27) {
        iVar30 = iVar30 + 1;
      }
      iVar53 = (-uVar50 & 0xffff) * -0x109c;
      uVar27 = iVar58 + ((int)uVar55 >> 0x10) * -0x54fa0000;
      iVar58 = ((int)uVar55 >> 0x10) * -0x54fa + (iVar58 >> 0x10) >> 0x10;
      if (~uVar27 <= uVar39) {
        iVar58 = iVar58 + 1;
      }
      uVar27 = uVar27 + uVar39;
      iVar54 = (uVar50 & 0xffff) * -0xab6;
      uVar20 = *(uint *)(in_stack_00000004 + 0x4a0) & 0xffff;
      iVar35 = (int)*(uint *)(in_stack_00000004 + 0x4a0) >> 0x10;
      iVar22 = uVar20 * -0x54fa;
      iVar16 = uVar20 * -0x94e1;
      iVar17 = (int)uStack000000b4 >> 0x10;
      uVar20 = iVar16 + iVar35 * 0x6b1f0000;
      iVar16 = iVar35 * -0x94e1 + (iVar16 >> 0x10) >> 0x10;
      if (~uVar20 <= uVar27) {
        iVar16 = iVar16 + 1;
      }
      iVar40 = (int)uStack000000b8 >> 0x10;
      iVar5 = (int)((uVar20 + uVar27 >> 0x1d |
                    (iVar58 + iVar30 + iVar46 + iVar31 + iVar5 + (((int)uVar7 >> 0x10) * -0x29 +
                                                                  (iVar4 >> 0x10) >> 0x10) + iVar9 +
                                                         iVar18 + iVar26 + iVar16) * 8) + 1) >> 1;
      uVar7 = *(uint *)(in_stack_00000004 + 0x4a8);
      if (iVar5 < in_stack_0000000c) {
        iVar5 = in_stack_0000000c;
      }
      if (0x7ffe < iVar5) {
        iVar5 = 0x7fff;
      }
      in_stack_00000008[2] = (short)iVar5;
      iVar5 = (-uVar37 & 0xffff) * -0x912;
      uVar37 = iVar5 + iVar57 * -0x9120000;
      iVar5 = iVar57 * -0x912 + (iVar5 >> 0x10) >> 0x10;
      uVar27 = uVar37 + uVar36;
      if (~uVar37 <= uVar36) {
        iVar5 = iVar5 + 1;
      }
      uVar20 = iVar59 + iVar15 * -0x5a0000;
      iVar18 = iVar15 * -0x5a + (iVar59 >> 0x10) >> 0x10;
      iVar4 = (int)-uVar51 >> 0x10;
      iVar9 = (int)-uVar55 >> 0x10;
      uStack000000b0 = -uVar51 & 0xffff;
      iVar26 = (-uVar55 & 0xffff) * -0x94e1;
      uVar37 = iVar26 + iVar9 * 0x6b1f0000;
      iVar9 = iVar9 * -0x94e1 + (iVar26 >> 0x10) >> 0x10;
      uVar36 = uVar37 + uVar27;
      if (~uVar37 <= uVar27) {
        iVar9 = iVar9 + 1;
      }
      uVar27 = iStack000000ac + iVar15 * -0x1830000;
      iVar26 = iStack000000a8 + (iStack000000ac >> 0x10) >> 0x10;
      uVar37 = iVar22 + iVar35 * -0x54fa0000;
      iVar46 = iVar35 * -0x54fa + (iVar22 >> 0x10) >> 0x10;
      iVar15 = (uStack000000b4 & 0xffff) * -0xab6;
      if (~uVar37 <= uVar36) {
        iVar46 = iVar46 + 1;
      }
      iVar30 = (uStack000000b4 & 0xffff) * -0x109c;
      iVar38 = (int)((uVar37 + uVar36 >> 0x1d |
                     (iVar46 + iVar9 + iVar5 + iVar12 + iVar11 + iVar14 + iVar34 + iVar8 + iVar38 +
                                                  (iVar49 * -0x1d4 + (iVar19 >> 0x10) >> 0x10)) * 8)
                    + 1) >> 1;
      if (iVar38 < in_stack_0000000c) {
        iVar38 = in_stack_0000000c;
      }
      iVar49 = 0x7fff;
      if (iVar38 < 0x8000) {
        iVar49 = iVar38;
      }
      iVar38 = (uStack000000b8 & 0xffff) * -0x2ff;
      in_stack_00000008[0xe] = (short)iVar49;
      iVar49 = (uStack000000b8 & 0xffff) * 0x2803;
      uVar37 = iVar25 + iVar21 * -0x1830000;
      iVar5 = (uVar51 & 0xffff) * 0x2803;
      uVar36 = uVar20 + uVar37;
      if (~uVar20 <= uVar37) {
        iVar18 = iVar18 + 1;
      }
      uVar37 = iVar42 + iVar48 * 0x1b10000;
      iVar8 = iVar48 * 0x1b1 + (iVar42 >> 0x10) >> 0x10;
      uVar55 = uVar37 + uVar36;
      if (~uVar37 <= uVar36) {
        iVar8 = iVar8 + 1;
      }
      iVar9 = iVar47 * -0x20b + (iVar60 >> 0x10) >> 0x10;
      uVar37 = iVar60 + iVar47 * -0x20b0000;
      uVar36 = uVar37 + uVar55;
      if (~uVar37 <= uVar55) {
        iVar9 = iVar9 + 1;
      }
      uVar55 = iVar53 + iVar1 * -0x109c0000;
      iVar34 = iVar1 * -0x109c + (iVar53 >> 0x10) >> 0x10;
      uVar37 = uVar55 + uVar36;
      if (~uVar55 <= uVar36) {
        iVar34 = iVar34 + 1;
      }
      uVar36 = iVar15 + iVar17 * -0xab60000;
      iVar11 = (int)-uVar24 >> 0x10;
      iVar12 = iVar17 * -0xab6 + (iVar15 >> 0x10) >> 0x10;
      if (~uVar36 <= uVar37) {
        iVar12 = iVar12 + 1;
      }
      iVar19 = (-uVar24 & 0xffff) * -0x9022;
      uVar37 = uVar37 + uVar36;
      uVar20 = iVar49 + iVar40 * 0x28030000;
      uVar55 = iVar41 + ((int)uVar45 >> 0x10) * -0x5a0000;
      uVar39 = iVar43 + iVar48 * -0x20b0000;
      iVar49 = iVar40 * 0x2803 + (iVar49 >> 0x10) >> 0x10;
      iVar48 = iVar48 * -0x20b + (iVar43 >> 0x10) >> 0x10;
      uVar36 = uVar37 + uVar20;
      iVar14 = (uVar24 & 0xffff) * -0x63eb;
      if (~uVar20 <= uVar37) {
        iVar49 = iVar49 + 1;
      }
      uVar37 = uVar7 & 0xffff;
      iVar47 = (int)uVar7 >> 0x10;
      if (~uVar27 <= uVar55) {
        iVar26 = iVar26 + 1;
      }
      uVar55 = uVar55 + uVar27;
      uVar27 = iVar6 + ((int)uVar44 >> 0x10) * 0x1b10000;
      iVar6 = ((int)uVar44 >> 0x10) * 0x1b1 + (iVar6 >> 0x10) >> 0x10;
      uVar7 = iVar54 + ((int)uVar50 >> 0x10) * -0xab60000;
      iVar46 = ((int)uVar50 >> 0x10) * -0xab6 + (iVar54 >> 0x10) >> 0x10;
      iVar57 = uVar37 * -0x63eb;
      uVar44 = uStack000000b0 * -0x2ff + iVar4 * -0x2ff0000;
      iVar4 = iVar4 * -0x2ff + ((int)(uStack000000b0 * -0x2ff) >> 0x10) >> 0x10;
      iVar15 = uVar37 * -0x9022;
      uVar37 = uVar44 + uVar36;
      if (~uVar39 <= uVar55) {
        iVar48 = iVar48 + 1;
      }
      uVar39 = uVar39 + uVar55;
      uVar55 = iVar30 + iVar17 * -0x109c0000;
      iVar30 = iVar17 * -0x109c + (iVar30 >> 0x10) >> 0x10;
      uVar50 = uVar27 + uVar39;
      if (~uVar27 <= uVar39) {
        iVar6 = iVar6 + 1;
      }
      if (~uVar7 <= uVar50) {
        iVar46 = iVar46 + 1;
      }
      uVar27 = iVar38 + iVar40 * -0x2ff0000;
      uVar50 = uVar50 + uVar7;
      iVar38 = iVar40 * -0x2ff + (iVar38 >> 0x10) >> 0x10;
      uVar7 = iVar5 + ((int)uVar51 >> 0x10) * 0x28030000;
      uVar20 = iVar19 + iVar11 * 0x6fde0000;
      iVar31 = ((int)uVar24 >> 0x10) * -0x63eb + (iVar14 >> 0x10) >> 0x10;
      iVar5 = ((int)uVar51 >> 0x10) * 0x2803 + (iVar5 >> 0x10) >> 0x10;
      uVar51 = iVar14 + ((int)uVar24 >> 0x10) * -0x63eb0000;
      iVar11 = iVar11 * -0x9022 + (iVar19 >> 0x10) >> 0x10;
      uVar24 = uVar55 + uVar50;
      uVar39 = iVar57 + iVar47 * -0x63eb0000;
      if (~uVar55 <= uVar50) {
        iVar30 = iVar30 + 1;
      }
      iVar19 = (int)*(uint *)(in_stack_00000004 + 0x42c) >> 0x10;
      uVar55 = *(uint *)(in_stack_00000004 + 0x42c) & 0xffff;
      iVar14 = iVar47 * -0x9022 + (iVar15 >> 0x10) >> 0x10;
      uVar50 = uVar27 + uVar24;
      if (~uVar27 <= uVar24) {
        iVar38 = iVar38 + 1;
      }
      uVar28 = *(uint *)(in_stack_00000004 + 0x450);
      uVar24 = uVar7 + uVar50;
      uVar10 = uVar24 + uVar51;
      uVar27 = iVar15 + iVar47 * 0x6fde0000;
      iVar47 = iVar47 * -0x63eb + (iVar57 >> 0x10) >> 0x10;
      if (~uVar44 <= uVar36) {
        iVar4 = iVar4 + 1;
      }
      if (~uVar7 <= uVar50) {
        iVar5 = iVar5 + 1;
      }
      uVar7 = *(uint *)(in_stack_00000004 + 0x510);
      if (~uVar51 <= uVar24) {
        iVar31 = iVar31 + 1;
      }
      uVar24 = uVar37 + uVar20;
      iVar15 = (int)*(uint *)(in_stack_00000004 + 0x52c) >> 0x10;
      if (~uVar20 <= uVar37) {
        iVar11 = iVar11 + 1;
      }
      uVar36 = *(uint *)(in_stack_00000004 + 0x52c) & 0xffff;
      uVar37 = *(uint *)(in_stack_00000004 + 0x46c);
      if (~uVar27 <= uVar10) {
        iVar14 = iVar14 + 1;
      }
      if (~uVar39 <= uVar24) {
        iVar47 = iVar47 + 1;
      }
      iVar57 = (int)uVar52 >> 0x10;
      iVar26 = (int)((uVar27 + uVar10 >> 0x1d |
                     (iVar31 + iVar5 + iVar38 + iVar30 + iVar46 + iVar6 + iVar48 + iVar26 + (((int)
                                                  uVar45 >> 0x10) * -0x5a + (iVar41 >> 0x10) >> 0x10
                                                  ) + iVar14) * 8) + 1) >> 1;
      iVar30 = uVar55 * -299;
      uVar27 = *(uint *)(in_stack_00000004 + 0x4ec);
      uVar44 = *(uint *)(in_stack_00000004 + 0x490);
      iVar31 = (uVar3 & 0xffff) * -299;
      iVar38 = uVar55 * -0x91;
      uVar45 = *(uint *)(in_stack_00000004 + 0x524);
      iVar6 = (int)*(uint *)(in_stack_00000004 + 0x4e4) >> 0x10;
      uVar55 = *(uint *)(in_stack_00000004 + 0x4a4);
      iVar14 = uVar36 * 0x2f;
      iVar41 = (int)-uVar28 >> 0x10;
      iStack000000a0 = (*(uint *)(in_stack_00000004 + 0x4e4) & 0xffff) * 0xefe;
      iVar46 = (-uVar28 & 0xffff) * -0x1a8;
      iVar5 = (uVar13 & 0xffff) * -0x91;
      iVar4 = (int)((uVar39 + uVar24 >> 0x1d |
                    (iVar11 + iVar4 + iVar12 + iVar34 + iVar9 + iVar8 + iVar18 + (iVar21 * -0x183 +
                                                                                  (iVar25 >> 0x10)
                                                                                 >> 0x10) + iVar49 +
                    iVar47) * 8) + 1) >> 1;
      iVar8 = uVar36 * -0x1a8;
      uVar3 = *(uint *)(in_stack_00000004 + 0x464);
      iVar49 = (uVar28 & 0xffff) * 0x2f;
      iVar48 = (int)-uVar7 >> 0x10;
      uVar24 = *(uint *)(in_stack_00000004 + 0x4d0);
      iVar9 = (uVar7 & 0xffff) * -0xd0e;
      if (iVar4 < in_stack_0000000c) {
        iVar4 = in_stack_0000000c;
      }
      if (iVar26 < in_stack_0000000c) {
        iVar26 = in_stack_0000000c;
      }
      if (0x7ffe < iVar4) {
        iVar4 = 0x7fff;
      }
      in_stack_00000008[0xc] = (short)iVar4;
      if (0x7ffe < iVar26) {
        iVar26 = 0x7fff;
      }
      in_stack_00000008[4] = (short)iVar26;
      uVar36 = iVar5 + ((int)uVar13 >> 0x10) * -0x910000;
      iStack00000074 = (-uVar7 & 0xffff) * -0x1049;
      uVar50 = iVar31 + iVar57 * -0x12b0000;
      uVar51 = iVar38 + iVar19 * -0x910000;
      iVar38 = iVar19 * -0x91 + (iVar38 >> 0x10) >> 0x10;
      uVar52 = uVar50 + uVar51;
      if (~uVar51 <= uVar50) {
        iVar38 = iVar38 + 1;
      }
      iVar34 = (int)uVar37 >> 0x10;
      uVar37 = uVar37 & 0xffff;
      puVar2 = (uint *)(in_stack_00000004 + 0x4ac);
      uStack00000090 = *(uint *)(in_stack_00000004 + 0x424);
      uVar50 = iVar30 + iVar19 * -0x12b0000;
      iVar4 = iVar19 * -299 + (iVar30 >> 0x10) >> 0x10;
      if (~uVar50 <= uVar36) {
        iVar4 = iVar4 + 1;
      }
      uVar36 = uVar36 + uVar50;
      uVar50 = iVar8 + iVar15 * -0x1a80000;
      iVar11 = (int)uVar27 >> 0x10;
      uVar27 = uVar27 & 0xffff;
      iVar8 = iVar15 * -0x1a8 + (iVar8 >> 0x10) >> 0x10;
      if (~uVar50 <= uVar36) {
        iVar8 = iVar8 + 1;
      }
      uVar50 = uVar50 + uVar36;
      in_stack_00000004 = in_stack_00000004 + 0x140;
      iVar12 = uVar37 * -0x1049;
      iVar18 = ((int)uVar28 >> 0x10) * 0x2f + (iVar49 >> 0x10) >> 0x10;
      iVar19 = uVar37 * -0xd0e;
      uVar37 = iVar49 + ((int)uVar28 >> 0x10) * 0x2f0000;
      iVar49 = (int)-uVar44 >> 0x10;
      if (~uVar37 <= uVar50) {
        iVar18 = iVar18 + 1;
      }
      uVar37 = uVar37 + uVar50;
      iStack00000078 = (-uVar44 & 0xffff) * 0x509;
      uVar36 = iVar9 + ((int)uVar7 >> 0x10) * -0xd0e0000;
      iVar9 = ((int)uVar7 >> 0x10) * -0xd0e + (iVar9 >> 0x10) >> 0x10;
      uVar7 = uVar36 + uVar37;
      if (~uVar36 <= uVar37) {
        iVar9 = iVar9 + 1;
      }
      uStack0000009c = uVar45 & 0xffff;
      iVar26 = (int)uVar45 >> 0x10;
      uStack000000a4 = uVar3 & 0xffff;
      iVar47 = (uVar44 & 0xffff) * 0x1abd;
      iVar25 = (int)uVar3 >> 0x10;
      uVar3 = iVar12 + iVar34 * -0x10490000;
      iVar12 = iVar34 * -0x1049 + (iVar12 >> 0x10) >> 0x10;
      uVar37 = uVar3 + uVar7;
      if (~uVar3 <= uVar7) {
        iVar12 = iVar12 + 1;
      }
      iVar30 = (int)uVar55 >> 0x10;
      _uStack00000088 = iVar30 * -0x7e39;
      iVar59 = uVar27 * 0x1abd;
      iVar21 = uVar27 * 0x509;
      iStack0000008c = (uVar55 & 0xffff) * -0x7e39;
      uVar3 = iVar21 + iVar11 * 0x5090000;
      uVar27 = iVar14 + iVar15 * 0x2f0000;
      iVar58 = iVar11 * 0x509 + (iVar21 >> 0x10) >> 0x10;
      iVar21 = (int)-uVar24 >> 0x10;
      iStack00000094 = iVar15 * 0x2f + (iVar14 >> 0x10) >> 0x10;
      uVar7 = uVar3 + uVar37;
      if (~uVar3 <= uVar37) {
        iVar58 = iVar58 + 1;
      }
      uVar3 = iVar47 + ((int)uVar44 >> 0x10) * 0x1abd0000;
      iVar14 = ((int)uVar44 >> 0x10) * 0x1abd + (iVar47 >> 0x10) >> 0x10;
      uVar37 = uVar3 + uVar7;
      if (~uVar3 <= uVar7) {
        iVar14 = iVar14 + 1;
      }
      iStack0000007c = (-uVar24 & 0xffff) * -0x8877;
      iVar47 = (uVar24 & 0xffff) * -0x71de;
      iStack00000084 = iVar26 * -0xed;
      uVar3 = iVar47 + ((int)uVar24 >> 0x10) * -0x71de0000;
      iStack00000058 = ((int)uVar24 >> 0x10) * -0x71de + (iVar47 >> 0x10) >> 0x10;
      iVar47 = (int)*puVar2 >> 0x10;
      uVar36 = *puVar2 & 0xffff;
      uVar7 = iVar46 + iVar41 * -0x1a80000;
      iStack00000080 = iVar41 * -0x1a8 + (iVar46 >> 0x10) >> 0x10;
      uStack00000060 = iStack000000a0 + iVar6 * 0xefe0000;
      uVar24 = uVar37 + uVar3;
      if (~uVar3 <= uVar37) {
        iStack00000058 = iStack00000058 + 1;
      }
      iStack00000058 =
           iStack00000058 +
           iVar9 + iVar18 + iVar8 + iVar4 + (((int)uVar13 >> 0x10) * -0x91 + (iVar5 >> 0x10) >> 0x10
                                            ) + iVar12 + iVar58 + iVar14;
      iVar5 = uVar36 * -0x8877;
      iStack00000098 = (iStack000000a0 >> 0x10) + iVar6 * 0xefe >> 0x10;
      iVar4 = uVar36 * -0x71de;
      uVar3 = iVar5 + iVar47 * 0x77890000;
      iStack00000054 = iVar47 * -0x8877 + (iVar5 >> 0x10) >> 0x10;
      uVar13 = iStack00000074 + iVar48 * -0x10490000;
      iVar48 = iVar48 * -0x1049 + (iStack00000074 >> 0x10) >> 0x10;
      uStack00000024 = iVar19 + iVar34 * -0xd0e0000;
      iStack0000004c = iVar34 * -0xd0e + (iVar19 >> 0x10) >> 0x10;
      if (~uVar3 <= uVar24) {
        iStack00000054 = iStack00000054 + 1;
      }
      iVar8 = (uStack00000090 & 0xffff) * -0xd8;
      uStack00000064 = uVar3 + uVar24 >> 0x1d;
      iVar5 = iStack00000094;
      if (~uVar27 <= uVar52) {
        iVar5 = iStack00000094 + 1;
      }
      uVar52 = uVar52 + uVar27;
      uVar24 = iVar59 + iVar11 * 0x1abd0000;
      iStack00000040 = iVar11 * 0x1abd + (iVar59 >> 0x10) >> 0x10;
      uVar3 = uVar7 + uVar52;
      iStack00000020 = iStack00000080;
      if (~uVar7 <= uVar52) {
        iStack00000020 = iStack00000080 + 1;
      }
      uVar7 = uVar13 + uVar3;
      iStack00000020 = iStack00000020 + iVar5 + iVar38 + (iVar57 * -299 + (iVar31 >> 0x10) >> 0x10);
      if (~uVar13 <= uVar3) {
        iVar48 = iVar48 + 1;
      }
      uStack00000038 = iStack00000078 + iVar49 * 0x5090000;
      iStack00000044 = iVar49 * 0x509 + (iStack00000078 >> 0x10) >> 0x10;
      uVar55 = uStack0000009c * -0xed + iVar26 * -0xed0000;
      uVar27 = iStack0000008c + iVar30 * -0x7e390000;
      iStack00000050 = _uStack00000088 + (iStack0000008c >> 0x10) >> 0x10;
      iStack0000003c = iStack00000084 + ((int)(uStack0000009c * -0xed) >> 0x10);
      uStack0000001c = uStack000000a4 * -0xf01 + iVar25 * -0xf010000;
      uVar37 = iStack0000007c + iVar21 * 0x77890000;
      iStack00000018 = iVar25 * -0xf01 + ((int)(uStack000000a4 * -0xf01) >> 0x10) >> 0x10;
      iStack00000048 = iVar21 * -0x8877 + (iStack0000007c >> 0x10) >> 0x10;
      uVar3 = iVar8 + ((int)uStack00000090 >> 0x10) * -0xd80000;
      uVar13 = iVar4 + iVar47 * -0x71de0000;
      iStack00000014 = iVar47 * -0x71de + (iVar4 >> 0x10) >> 0x10;
      uVar36 = uVar7 + uStack00000024;
      iStack0000005c = ((int)uStack00000090 >> 0x10) * -0xd8 + (iVar8 >> 0x10) >> 0x10;
      iVar38 = iStack0000004c;
      if (~uStack00000024 <= uVar7) {
        iVar38 = iStack0000004c + 1;
      }
      iVar49 = iStack00000098;
      if (~uStack00000060 <= uVar55) {
        iVar49 = iStack00000098 + 1;
      }
      uVar55 = uVar55 + uStack00000060;
      uVar7 = uVar24 + uVar36;
      iVar5 = iStack00000040;
      if (~uVar24 <= uVar36) {
        iVar5 = iStack00000040 + 1;
      }
      uVar36 = uStack00000038 + uVar7;
      uVar24 = uVar27 + uVar55;
      iVar4 = iStack00000044;
      if (~uStack00000038 <= uVar7) {
        iVar4 = iStack00000044 + 1;
      }
      uVar7 = uVar37 + uVar36;
      iVar8 = iStack00000050;
      if (~uVar27 <= uVar55) {
        iVar8 = iStack00000050 + 1;
      }
      iVar9 = iStack00000048;
      if (~uVar37 <= uVar36) {
        iVar9 = iStack00000048 + 1;
      }
      iVar34 = iStack00000014;
      if (~uVar13 <= uVar7) {
        iVar34 = iStack00000014 + 1;
      }
      uVar37 = uStack0000001c + uVar24;
      iVar11 = iStack00000018;
      if (~uStack0000001c <= uVar24) {
        iVar11 = iStack00000018 + 1;
      }
      iVar12 = iStack0000005c;
      if (~uVar3 <= uVar37) {
        iVar12 = iStack0000005c + 1;
      }
      iVar14 = (int)((uStack00000064 | (iStack00000054 + iStack00000058) * 8) + 1) >> 1;
      iVar38 = (int)((uVar13 + uVar7 >> 0x1d |
                     (iVar48 + iStack00000020 + iVar38 + iVar5 + iVar4 + iVar9 + iVar34) * 8) + 1)
               >> 1;
      iVar48 = (int)((uVar3 + uVar37 >> 0x1d |
                     (iVar11 + iVar49 + (iStack0000003c >> 0x10) + iVar8 + iVar12) * 8) + 1) >> 1;
      if (iVar14 < in_stack_0000000c) {
        iVar14 = in_stack_0000000c;
      }
      if (iVar38 < in_stack_0000000c) {
        iVar38 = in_stack_0000000c;
      }
      if (iVar48 < in_stack_0000000c) {
        iVar48 = in_stack_0000000c;
      }
      if (0x7ffe < iVar14) {
        iVar14 = 0x7fff;
      }
      if (0x7ffe < iVar38) {
        iVar38 = 0x7fff;
      }
      if (0x7ffe < iVar48) {
        iVar48 = 0x7fff;
      }
      in_stack_00000008[10] = (short)iVar38;
      puVar23 = in_stack_00000008 + 1;
      in_stack_00000008[6] = (short)iVar14;
      in_stack_00000008[8] = (short)iVar48;
      in_stack_00000008 = puVar23;
    } while (puVar23 != in_stack_000000c8);
    uVar3 = in_stack_000000cc + 1;
    in_stack_00000008 = in_stack_000000bc + 0x10;
    in_stack_00000028 = in_stack_000000c0 + 0x40;
    in_stack_00000004 = in_stack_000000c4 + 0x20;
    if (in_stack_000000d4 <= uVar3) break;
    in_stack_00000068 = -0x7d8a;
    in_stack_0000002c = -0x471c;
    in_stack_0000006c = -0x967b;
    in_stack_000000c8 = in_stack_000000bc + 0x12;
    in_stack_0000000c = -0x8000;
    in_stack_000000bc = in_stack_00000008;
    in_stack_000000c0 = in_stack_00000028;
    in_stack_000000c4 = in_stack_00000004;
    in_stack_000000cc = uVar3;
  }
  memmove((void *)(in_stack_000000d8 + 0x420),(void *)(in_stack_000000d8 + uVar3 * 0x20 + 0x420),
          0x120);
  if (in_stack_000000e4 != *in_stack_000000dc) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memmove((void *)(in_stack_000000d8 + 0x560),
          (void *)(in_stack_000000d8 + in_stack_000000cc * 0x20 + 0x580),0x120);
  return;
}
