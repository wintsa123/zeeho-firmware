// 功能：实现 sbc_encoder_analysis_filter：处理相关业务逻辑；调用 block、memcpy、__stack_chk_fail、memmove，操作全局量 LAB_000e2484，根据条件分支处理，包含循环遍历。
// 名称：sbc_encoder_analysis_filter
// 地址：0x2fd1c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002fd21a) */

void sbc_encoder_analysis_filter(int *param_1)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  int *__dest;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  size_t __n;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  uint uVar50;
  uint uVar51;
  int iVar52;
  uint uVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  uint uVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  uint uVar71;
  uint uVar72;
  int *piStack_148;
  int *piStack_144;
  int *piStack_130;
  int *piStack_110;
  uint uStack_10c;
  int *piStack_e4;
  int iStack_dc;
  short *psStack_d0;
  short *psStack_cc;
  int *piStack_c8;
  undefined2 *puStack_c4;
  short *psStack_c0;
  int iStack_ac;
  uint uStack_60;
  int *piStack_5c;
  int *piStack_58;

  iVar9 = __stack_chk_guard;
  if (*(char *)((int)param_1 + 0x775) == '\b') {
    if (*(char *)((int)param_1 + 0x773) == '\x02') {
      memcpy(param_1 + 0x14a,(void *)*param_1,(uint)*(byte *)((int)param_1 + 0x771) << 5);
      iStack_dc = 0;
      piStack_148 = param_1;
      piStack_144 = param_1;
      do {
        iVar32 = (int)(short)piStack_148[0x13b];
        iVar25 = (int)(short)piStack_148[0x113];
        iVar13 = (int)(short)piStack_148[0x11b];
        iVar70 = (int)(short)piStack_148[0x127];
        iVar20 = (int)(short)piStack_148[0x13f];
        iVar41 = (int)(short)piStack_148[0x10b];
        iVar17 = (int)(short)piStack_148[0x123];
        iVar52 = (int)(short)piStack_148[299];
        sVar6 = (short)piStack_148[0x14b];
        iVar28 = (int)(short)piStack_148[0x137];
        iVar40 = (int)(short)piStack_148[0x133];
        iVar42 = (int)(short)piStack_148[0x147];
        iVar49 = (int)(short)piStack_148[0x143];
        iVar58 = (int)(short)piStack_148[0x12f];
        iVar64 = (int)(short)piStack_148[0x117];
        sVar8 = (short)piStack_148[0x107];
        iVar10 = (int)(short)piStack_148[0x14f];
        iVar60 = (int)(short)piStack_148[0x11f];
        iVar59 = (int)(short)piStack_148[0x103];
        iVar12 = (int)(short)piStack_148[0x10f];
        iVar68 = iVar32 * 0x109 + (iVar32 * 0xc32a >> 0x10) >> 0x10;
        uVar16 = sVar6 * 0x307a + sVar6 * 0x180000;
        iVar23 = (iVar52 * 0x1afd >> 0x10) + iVar52 * 0x902 >> 0x10;
        iVar27 = iVar28 * 0x2f + (iVar28 * 0xe880 >> 0x10) >> 0x10;
        iVar22 = iVar13 * 0x2f + (iVar13 * 0xe880 >> 0x10) >> 0x10;
        iVar24 = (iVar41 * 0xadbb >> 0x10) + iVar41 * 0x20 >> 0x10;
        iVar33 = iVar40 * -0x281 + (iVar40 * 0xcafc >> 0x10) >> 0x10;
        iVar69 = iVar10 * 5 + (iVar10 * 0x9fb8 >> 0x10) >> 0x10;
        uVar35 = sVar8 * 0x307a + sVar8 * 0x180000;
        iVar18 = iVar25 * 0xab + (iVar25 * 0x59e5 >> 0x10) >> 0x10;
        iVar34 = sVar8 * 0x18 + (sVar8 * 0x307a >> 0x10) >> 0x10;
        iVar21 = iVar59 * 5 + (iVar59 * 0x9fb8 >> 0x10) >> 0x10;
        uVar36 = uVar16 + iVar32 * 0x109c32a;
        if ((uint)~(iVar32 * 0x109c32a) <= uVar16) {
          iVar68 = iVar68 + 1;
        }
        uVar16 = uVar36 + iVar52 * 0x9021afd;
        iVar14 = (iVar70 * 0x1afd >> 0x10) + iVar70 * 0x902 >> 0x10;
        iVar32 = (iVar17 * 0xacd8 >> 0x10) + iVar17 * 0x63e >> 0x10;
        if ((uint)~(iVar52 * 0x9021afd) <= uVar36) {
          iVar23 = iVar23 + 1;
        }
        uVar38 = uVar16 + iVar13 * 0x2fe880;
        iVar52 = iVar64 * 0x109 + (iVar64 * 0xc32a >> 0x10) >> 0x10;
        iVar46 = iVar20 * 0xab + (iVar20 * 0x59e5 >> 0x10) >> 0x10;
        uVar36 = iVar42 * 0x20adbb + iVar28 * 0x2fe880;
        if ((uint)~(iVar28 * 0x2fe880) <= (uint)(iVar42 * 0x20adbb)) {
          iVar27 = iVar27 + 1;
        }
        if ((uint)~(iVar40 * -0x2803504) <= (uint)(iVar49 * -0x1b0779)) {
          iVar33 = iVar33 + 1;
        }
        uVar43 = iVar49 * -0x1b0779 + iVar40 * -0x2803504;
        if ((uint)~(iVar13 * 0x2fe880) <= uVar16) {
          iVar22 = iVar22 + 1;
        }
        iVar40 = (iVar58 * 0xacd8 >> 0x10) + iVar58 * 0x63e >> 0x10;
        uVar16 = iVar41 * 0x20adbb + uVar38;
        iVar28 = iVar60 * -0x281 + (iVar60 * 0xcafc >> 0x10) >> 0x10;
        uVar44 = iVar70 * 0x9021afd + uVar36;
        uVar45 = uVar43 + iVar17 * 0x63eacd8;
        if ((uint)~(iVar41 * 0x20adbb) <= uVar38) {
          iVar24 = iVar24 + 1;
        }
        uVar38 = iVar10 * 0x59fb8 + uVar16;
        if ((uint)~(iVar70 * 0x9021afd) <= uVar36) {
          iVar14 = iVar14 + 1;
        }
        uVar36 = uVar44 + iVar64 * 0x109c32a;
        if ((uint)~(iVar17 * 0x63eacd8) <= uVar43) {
          iVar32 = iVar32 + 1;
        }
        uVar43 = uVar45 + iVar25 * 0xab59e5;
        if ((uint)~(iVar10 * 0x59fb8) <= uVar16) {
          iVar69 = iVar69 + 1;
        }
        uVar16 = uVar38 + iVar20 * 0xab59e5;
        if ((uint)~(iVar20 * 0xab59e5) <= uVar38) {
          iVar46 = iVar46 + 1;
        }
        if ((uint)~(iVar64 * 0x109c32a) <= uVar44) {
          iVar52 = iVar52 + 1;
        }
        if ((uint)~(iVar25 * 0xab59e5) <= uVar45) {
          iVar18 = iVar18 + 1;
        }
        uVar38 = uVar16 + iVar58 * 0x63eacd8;
        if (~uVar35 <= uVar36) {
          iVar34 = iVar34 + 1;
        }
        if ((uint)~(iVar59 * 0x59fb8) <= uVar43) {
          iVar21 = iVar21 + 1;
        }
        iVar20 = (int)(short)piStack_148[0x129];
        if ((uint)~(iVar58 * 0x63eacd8) <= uVar16) {
          iVar40 = iVar40 + 1;
        }
        uVar16 = uVar38 + iVar60 * -0x2803504;
        iVar17 = (iVar12 * 0xf887 >> 0x10) + iVar12 * -0x1c >> 0x10;
        iVar25 = (int)(short)piStack_148[0x14d];
        iVar41 = (int)(short)piStack_148[0x13d];
        iVar70 = (int)(short)piStack_148[0x12d];
        iVar58 = (int)(short)piStack_148[0x11d];
        if ((uint)~(iVar60 * -0x2803504) <= uVar38) {
          iVar28 = iVar28 + 1;
        }
        sVar8 = (short)piStack_148[0x128];
        if ((uint)~(iVar12 * -0x1b0779) <= uVar16) {
          iVar17 = iVar17 + 1;
        }
        sVar4 = (short)piStack_148[0x12a];
        uVar16 = iVar12 * -0x1b0779 + uVar16 >> 0xf;
        iVar60 = (int)(short)piStack_148[0x132];
        uVar35 = (uVar36 + uVar35 >> 0xf |
                 (iVar14 + iVar27 + ((iVar42 * 0xadbb >> 0x10) + iVar42 * 0x20 >> 0x10) + iVar52 +
                 iVar34) * 0x20000) -
                 (iVar59 * 0x59fb8 + uVar43 >> 0xf |
                 (iVar21 + iVar18 + iVar32 + iVar33 + ((iVar49 * 0xf887 >> 0x10) + iVar49 * -0x1c >>
                                                      0x10)) * 0x20000);
        iVar52 = (int)(short)piStack_148[0x148];
        uVar36 = (int)(short)piStack_148[0x149] + (int)(short)piStack_148[0x109];
        uVar43 = uVar36 & 0xffff;
        iVar27 = (int)uVar36 >> 0x10;
        iVar64 = (int)(short)piStack_148[0x108];
        iVar47 = (int)(short)piStack_148[0x10d];
        iVar14 = (int)(short)piStack_148[0x14a];
        iVar26 = (int)(short)piStack_148[0x138];
        iVar48 = (int)(short)piStack_148[0x118];
        uVar38 = (int)(short)piStack_148[0x119] + (int)(short)piStack_148[0x139];
        iVar66 = (int)(short)piStack_148[0x13a];
        uVar45 = (int)(short)piStack_148[0x131] - (int)(short)piStack_148[0x121];
        iVar67 = (int)(short)piStack_148[0x142];
        iVar32 = (int)uVar38 >> 0x10;
        uVar38 = uVar38 & 0xffff;
        iVar37 = (int)(short)piStack_148[0x122];
        iVar57 = (int)(short)piStack_148[0x112];
        iVar42 = (int)(short)piStack_148[0x140];
        iVar15 = (int)(short)piStack_148[0x102];
        iVar18 = (int)uVar45 >> 0x10;
        uVar45 = uVar45 & 0xffff;
        iVar49 = (int)(short)piStack_148[0x130];
        iVar11 = (int)(short)piStack_148[0x11a];
        iVar62 = (int)(short)piStack_148[0x10a];
        uVar61 = uVar35 & 0xffff;
        iVar21 = (int)uVar35 >> 0x10;
        iVar63 = (int)(short)piStack_148[0x150];
        iVar59 = (int)(short)piStack_148[0x120];
        iVar10 = (int)(short)piStack_148[0x110];
        uVar35 = (int)(short)piStack_148[0x141] - (int)(short)piStack_148[0x111];
        sVar5 = (short)piStack_148[0x146];
        sVar7 = (short)piStack_148[0x136];
        iVar12 = (int)(short)piStack_148[0x126];
        iVar13 = (int)(short)piStack_148[0x116];
        uVar36 = uVar16 & 0xffff;
        iVar17 = (int)(uVar16 | (iVar28 + iVar24 + iVar22 + iVar23 + iVar68 + (sVar6 * 0x18 +
                                                                               (sVar6 * 0x307a >>
                                                                               0x10) >> 0x10) +
                                          iVar69 + iVar46 + iVar40 + iVar17) * 0x20000) >> 0x10;
        iVar40 = (int)(short)piStack_148[0x106];
        iVar23 = (int)(short)piStack_148[0x14c];
        iVar24 = (int)(short)piStack_148[0x13c];
        iVar33 = (int)(short)piStack_148[300];
        sVar6 = (short)piStack_148[0x11c];
        iVar69 = (int)(short)piStack_148[0x144];
        sVar3 = (short)piStack_148[0x10c];
        iVar28 = (int)(short)piStack_148[0x134];
        iVar46 = (int)(short)piStack_148[0x13e];
        iVar34 = iVar17 * 0xd79e + uVar36 * 0x3b20;
        iVar31 = (int)(short)piStack_148[0x11e];
        iStack_dc = iStack_dc + 1;
        iVar68 = (int)(short)piStack_148[0x14e];
        iVar65 = (int)(short)piStack_148[0x12e];
        uVar16 = uVar36 * 0xd79e + iVar34 * 0x10000;
        iVar22 = iVar21 * 0xe2a7 + uVar61 * 0x187d;
        uVar44 = uVar61 * 0xe2a7 + iVar22 * 0x10000;
        iVar22 = iVar21 * 0x187d + ((int)(iVar22 + (uVar61 * 0xe2a7 >> 0x10)) >> 0x10);
        if (~uVar44 <= uVar16) {
          iVar22 = iVar22 + 1;
        }
        iVar54 = (int)(short)piStack_148[0x124];
        iVar22 = (int)((uVar44 + uVar16 >> 0x1d |
                       (iVar22 + iVar17 * 0x3b20 +
                                 ((int)(iVar34 + (uVar36 * 0xd79e >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        iVar34 = iVar17 * 0xe2a7 + uVar36 * 0x187d;
        iVar55 = (int)(short)piStack_148[0x104];
        iVar56 = (int)(short)piStack_148[0x114];
        uVar44 = uVar36 * 0xe2a7 + iVar34 * 0x10000;
        iVar19 = iVar21 * 0x2862 + uVar61 * -0x3b21;
        uVar16 = uVar35 & 0xffff;
        uVar50 = uVar61 * 0x2862 + iVar19 * 0x10000;
        iVar21 = iVar21 * -0x3b21 + ((int)(iVar19 + (uVar61 * 0x2862 >> 0x10)) >> 0x10);
        if (~uVar50 <= uVar44) {
          iVar21 = iVar21 + 1;
        }
        iVar17 = (int)((uVar50 + uVar44 >> 0x1d |
                       (iVar21 + iVar17 * 0x187d +
                                 ((int)(iVar34 + (uVar36 * 0xe2a7 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        uVar36 = uVar38 * 0xe15c;
        iVar19 = iVar27 * 0x4eb7 + uVar43 * 0x17;
        uVar43 = uVar43 * 0x4eb7;
        iVar21 = (int)uVar35 >> 0x10;
        uVar44 = uVar43 + iVar19 * 0x10000;
        iVar34 = uVar38 * 0x95 + iVar32 * 0xe15c;
        uVar35 = uVar36 + iVar34 * 0x10000;
        iVar32 = iVar32 * 0x95 + ((int)(iVar34 + (uVar36 >> 0x10)) >> 0x10);
        uVar36 = uVar35 + uVar44;
        if (~uVar35 <= uVar44) {
          iVar32 = iVar32 + 1;
        }
        iVar34 = iVar20 * 0x6a6 + (iVar20 * 0x8266 >> 0x10) >> 0x10;
        uVar35 = iVar20 * 0x6a68266 + uVar36;
        if ((uint)~(iVar20 * 0x6a68266) <= uVar36) {
          iVar34 = iVar34 + 1;
        }
        iVar20 = iVar21 * 0x910c + uVar16 * 0x41;
        uVar16 = uVar16 * 0x910c;
        iVar30 = uVar45 * 0x313 + iVar18 * 0xc8ae;
        uVar36 = uVar16 + iVar20 * 0x10000;
        iVar20 = iVar21 * 0x41 + ((int)(iVar20 + (uVar16 >> 0x10)) >> 0x10);
        uVar16 = uVar36 + uVar35;
        if (~uVar36 <= uVar35) {
          iVar20 = iVar20 + 1;
        }
        uVar45 = uVar45 * 0xc8ae;
        uVar35 = uVar45 + iVar30 * 0x10000;
        iVar18 = iVar18 * 0x313 + ((int)(iVar30 + (uVar45 >> 0x10)) >> 0x10);
        if (~uVar35 <= uVar16) {
          iVar18 = iVar18 + 1;
        }
        uVar16 = uVar35 + uVar16 >> 0xf |
                 (iVar27 * 0x17 + ((int)(iVar19 + (uVar43 >> 0x10)) >> 0x10) + iVar32 + iVar34 +
                  iVar20 + iVar18) * 0x20000;
        iVar32 = iVar41 * 0xf0 + (iVar41 * 0x1126 >> 0x10) >> 0x10;
        if ((uint)~(iVar41 * 0xf01126) <= (uint)(iVar25 * 0xd7fc5)) {
          iVar32 = iVar32 + 1;
        }
        uVar35 = iVar41 * 0xf01126 + iVar25 * 0xd7fc5;
        iVar20 = iVar70 * 0x7e3 + (iVar70 * 0x90fc >> 0x10) >> 0x10;
        uVar36 = iVar70 * 0x7e390fc + uVar35;
        if ((uint)~(iVar70 * 0x7e390fc) <= uVar35) {
          iVar20 = iVar20 + 1;
        }
        iVar18 = (iVar58 * 0x21ae >> 0x10) + iVar58 * -0xf0 >> 0x10;
        uVar35 = uVar36 + iVar58 * -0xefde52;
        if ((uint)~(iVar58 * -0xefde52) <= uVar36) {
          iVar18 = iVar18 + 1;
        }
        iVar21 = iVar47 * 0xe + (iVar47 * 0xc7e9 >> 0x10) >> 0x10;
        if ((uint)~(iVar47 * 0xec7e9) <= uVar35) {
          iVar21 = iVar21 + 1;
        }
        uVar38 = iVar47 * 0xec7e9 + uVar35 >> 0xf |
                 (iVar21 + iVar20 + iVar32 + (iVar25 * 0xd + (iVar25 * 0x7fc5 >> 0x10) >> 0x10) +
                           iVar18) * 0x20000;
        uVar35 = sVar8 * 0x1130 + sVar8 * 0x94e0000;
        iVar20 = sVar8 * 0x94e + (sVar8 * 0x1130 >> 0x10) >> 0x10;
        iVar32 = iVar26 * 0x91 + (iVar26 * 0x1f5d >> 0x10) >> 0x10;
        uVar36 = iVar52 * 0x2277a4 + iVar26 * 0x911f5d;
        if ((uint)~(iVar26 * 0x911f5d) <= (uint)(iVar52 * 0x2277a4)) {
          iVar32 = iVar32 + 1;
        }
        if (~uVar35 <= uVar36) {
          iVar20 = iVar20 + 1;
        }
        uVar35 = uVar35 + uVar36;
        iVar18 = (iVar48 * 0xfa12 >> 0x10) + iVar48 * 0xfa >> 0x10;
        uVar36 = iVar48 * 0xfafa12 + uVar35;
        if ((uint)~(iVar48 * 0xfafa12) <= uVar35) {
          iVar18 = iVar18 + 1;
        }
        iVar21 = iVar64 * 0x1d + (iVar64 * 0x3973 >> 0x10) >> 0x10;
        if ((uint)~(iVar64 * 0x1d3973) <= uVar36) {
          iVar21 = iVar21 + 1;
        }
        uVar35 = sVar4 * 0x1130 + sVar4 * 0x94e0000;
        iVar25 = sVar4 * 0x94e + (sVar4 * 0x1130 >> 0x10) >> 0x10;
        iVar27 = (iVar66 * 0xfa12 >> 0x10) + iVar66 * 0xfa >> 0x10;
        if ((uint)~(iVar66 * 0xfafa12) <= (uint)(iVar14 * 0x1d3973)) {
          iVar27 = iVar27 + 1;
        }
        uVar43 = iVar66 * 0xfafa12 + iVar14 * 0x1d3973;
        if (~uVar35 <= uVar43) {
          iVar25 = iVar25 + 1;
        }
        uVar35 = uVar35 + uVar43;
        iVar34 = iVar60 * -0x368 + (iVar60 * 0x9448 >> 0x10) >> 0x10;
        uVar43 = iVar67 * -0x394c36 + iVar60 * -0x3676bb8;
        if ((uint)~(iVar60 * -0x3676bb8) <= (uint)(iVar67 * -0x394c36)) {
          iVar34 = iVar34 + 1;
        }
        iVar41 = iVar37 * 0x54f + (iVar37 * 0x9f50 >> 0x10) >> 0x10;
        uVar44 = iVar37 * 0x54f9f50 + uVar43;
        if ((uint)~(iVar37 * 0x54f9f50) <= uVar43) {
          iVar41 = iVar41 + 1;
        }
        iVar58 = iVar57 * 0x83 + (iVar57 * 0x8dcb >> 0x10) >> 0x10;
        uVar43 = iVar57 * 0x838dcb + uVar44;
        if ((uint)~(iVar57 * 0x838dcb) <= uVar44) {
          iVar58 = iVar58 + 1;
        }
        iVar60 = (iVar15 * 0x90b9 >> 0x10) + iVar15 * 2 >> 0x10;
        if ((uint)~(iVar15 * 0x290b9) <= uVar43) {
          iVar60 = iVar60 + 1;
        }
        iVar70 = iVar11 * 0x91 + (iVar11 * 0x1f5d >> 0x10) >> 0x10;
        uVar44 = uVar35 + iVar11 * 0x911f5d;
        if ((uint)~(iVar11 * 0x911f5d) <= uVar35) {
          iVar70 = iVar70 + 1;
        }
        uVar36 = (iVar64 * 0x1d3973 + uVar36 >> 0xf |
                 (iVar21 + iVar18 + iVar20 + iVar32 + (iVar52 * 0x22 + (iVar52 * 0x77a4 >> 0x10) >>
                                                      0x10)) * 0x20000) -
                 (iVar15 * 0x290b9 + uVar43 >> 0xf |
                 (iVar60 + iVar58 + iVar41 + iVar34 + (iVar67 * -0x3a + (iVar67 * 0xb3ca >> 0x10) >>
                                                      0x10)) * 0x20000);
        iVar32 = iVar62 * 0x22 + (iVar62 * 0x77a4 >> 0x10) >> 0x10;
        uVar35 = iVar62 * 0x2277a4 + uVar44;
        if ((uint)~(iVar62 * 0x2277a4) <= uVar44) {
          iVar32 = iVar32 + 1;
        }
        iVar20 = (iVar63 * 0x90b9 >> 0x10) + iVar63 * 2 >> 0x10;
        if ((uint)~(iVar63 * 0x290b9) <= uVar35) {
          iVar20 = iVar20 + 1;
        }
        uVar35 = iVar63 * 0x290b9 + uVar35;
        iVar34 = iVar42 * 0x83 + (iVar42 * 0x8dcb >> 0x10) >> 0x10;
        uVar43 = uVar36 & 0xffff;
        iVar18 = (int)uVar36 >> 0x10;
        iVar21 = iVar49 * 0x54f + (iVar49 * 0x9f50 >> 0x10) >> 0x10;
        iVar41 = iVar59 * -0x368 + (iVar59 * 0x9448 >> 0x10) >> 0x10;
        uVar36 = uVar35 + iVar42 * 0x838dcb;
        if ((uint)~(iVar42 * 0x838dcb) <= uVar35) {
          iVar34 = iVar34 + 1;
        }
        iVar42 = iVar10 * -0x3a + (iVar10 * 0xb3ca >> 0x10) >> 0x10;
        if ((uint)~(iVar49 * 0x54f9f50) <= uVar36) {
          iVar21 = iVar21 + 1;
        }
        uVar36 = iVar49 * 0x54f9f50 + uVar36;
        uVar35 = iVar59 * -0x3676bb8 + uVar36;
        if ((uint)~(iVar59 * -0x3676bb8) <= uVar36) {
          iVar41 = iVar41 + 1;
        }
        if ((uint)~(iVar10 * -0x394c36) <= uVar35) {
          iVar42 = iVar42 + 1;
        }
        uVar35 = iVar10 * -0x394c36 + uVar35 >> 0xf;
        iVar49 = (int)(short)piStack_148[0x10e];
        uVar61 = uVar35 & 0xffff;
        iVar25 = (int)(uVar35 | (iVar20 + iVar32 + iVar70 + iVar25 + iVar27 + (iVar14 * 0x1d +
                                                                               (iVar14 * 0x3973 >>
                                                                               0x10) >> 0x10) +
                                 iVar34 + iVar21 + iVar41 + iVar42) * 0x20000) >> 0x10;
        iVar34 = (iVar46 * 0xd9c6 >> 0x10) + iVar46 * 0xd0 >> 0x10;
        iVar27 = iVar18 * 0x7673 + uVar43 * 0x238e;
        iVar41 = iVar25 * 0xcc52 + uVar61 * 0x3536;
        uVar45 = uVar61 * 0xcc52 + iVar41 * 0x10000;
        iVar32 = iVar24 * 0x104 + (iVar24 * 0x9490 >> 0x10) >> 0x10;
        uVar44 = sVar7 * 0x75b9 + sVar7 * -0x510000;
        uVar36 = uVar43 * 0x7673 + iVar27 * 0x10000;
        iVar20 = sVar7 * -0x51 + (sVar7 * 0x75b9 >> 0x10) >> 0x10;
        iVar21 = iVar28 * -0x1ac + (iVar28 * 0x373f >> 0x10) >> 0x10;
        uVar35 = sVar5 * 0x7c5b + sVar5 * 0x1a0000;
        iVar27 = iVar18 * 0x238e + ((int)(iVar27 + (uVar43 * 0x7673 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar45) {
          iVar27 = iVar27 + 1;
        }
        iVar42 = (iVar56 * 0xd9c6 >> 0x10) + iVar56 * 0xd0 >> 0x10;
        iVar27 = (int)((uVar36 + uVar45 >> 0x1d |
                       (iVar27 + iVar25 * 0x3536 +
                                 ((int)(iVar41 + (uVar61 * 0xcc52 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        iVar41 = iVar65 * 0x71d + (iVar65 * 0xd8b8 >> 0x10) >> 0x10;
        iVar58 = iVar33 * 0x887 + (iVar33 * 0x6780 >> 0x10) >> 0x10;
        uVar36 = sVar3 * 0x7c5b + sVar3 * 0x1a0000;
        if (~uVar44 <= uVar35) {
          iVar20 = iVar20 + 1;
        }
        iVar60 = (sVar3 * 0x7c5b >> 0x10) + sVar3 * 0x1a >> 0x10;
        uVar35 = uVar35 + uVar44;
        iVar59 = iVar12 * 0x887 + (iVar12 * 0x6780 >> 0x10) >> 0x10;
        uVar44 = iVar12 * 0x8876780 + uVar35;
        if ((uint)~(iVar12 * 0x8876780) <= uVar35) {
          iVar59 = iVar59 + 1;
        }
        iVar70 = iVar13 * 0x104 + (iVar13 * 0x9490 >> 0x10) >> 0x10;
        uVar35 = iVar13 * 0x1049490 + uVar44;
        if ((uint)~(iVar13 * 0x1049490) <= uVar44) {
          iVar70 = iVar70 + 1;
        }
        iVar10 = iVar40 * 0x12 + (iVar40 * 0xad31 >> 0x10) >> 0x10;
        if ((uint)~(iVar40 * 0x12ad31) <= uVar35) {
          iVar10 = iVar10 + 1;
        }
        if ((uint)~(iVar28 * -0x1abc8c1) <= (uint)(iVar69 * -0x2edf7)) {
          iVar21 = iVar21 + 1;
        }
        uVar45 = iVar69 * -0x2edf7 + iVar28 * -0x1abc8c1;
        iVar28 = iVar54 * 0x71d + (iVar54 * 0xd8b8 >> 0x10) >> 0x10;
        uVar44 = iVar54 * 0x71dd8b8 + uVar45;
        if ((uint)~(iVar54 * 0x71dd8b8) <= uVar45) {
          iVar28 = iVar28 + 1;
        }
        uVar45 = uVar44 + iVar56 * 0xd0d9c6;
        if ((uint)~(iVar56 * 0xd0d9c6) <= uVar44) {
          iVar42 = iVar42 + 1;
        }
        uVar44 = iVar68 * 0x9163f + iVar46 * 0xd0d9c6;
        if ((uint)~(iVar46 * 0xd0d9c6) <= (uint)(iVar68 * 0x9163f)) {
          iVar34 = iVar34 + 1;
        }
        uVar50 = iVar65 * 0x71dd8b8 + uVar44;
        if ((uint)~(iVar65 * 0x71dd8b8) <= uVar44) {
          iVar41 = iVar41 + 1;
        }
        iVar12 = iVar55 * 9 + (iVar55 * 0x163f >> 0x10) >> 0x10;
        iVar13 = iVar31 * -0x1ac + (iVar31 * 0x373f >> 0x10) >> 0x10;
        if ((uint)~(iVar31 * -0x1abc8c1) <= uVar50) {
          iVar13 = iVar13 + 1;
        }
        uVar50 = iVar31 * -0x1abc8c1 + uVar50;
        uVar44 = sVar6 * 0x75b9 + sVar6 * -0x510000;
        iVar52 = sVar6 * -0x51 + (sVar6 * 0x75b9 >> 0x10) >> 0x10;
        iVar64 = iVar49 * -3 + (iVar49 * 0x1209 >> 0x10) >> 0x10;
        uVar51 = iVar23 * 0x12ad31 + iVar24 * 0x1049490;
        if ((uint)~(iVar24 * 0x1049490) <= (uint)(iVar23 * 0x12ad31)) {
          iVar32 = iVar32 + 1;
        }
        if ((uint)~(iVar49 * -0x2edf7) <= uVar50) {
          iVar64 = iVar64 + 1;
        }
        uVar71 = uVar51 + iVar33 * 0x8876780;
        if ((uint)~(iVar33 * 0x8876780) <= uVar51) {
          iVar58 = iVar58 + 1;
        }
        if (~uVar44 <= uVar71) {
          iVar52 = iVar52 + 1;
        }
        uVar44 = uVar44 + uVar71;
        if (~uVar36 <= uVar44) {
          iVar60 = iVar60 + 1;
        }
        if ((uint)~(iVar55 * 0x9163f) <= uVar45) {
          iVar12 = iVar12 + 1;
        }
        uVar36 = (uVar44 + uVar36 >> 0xf |
                 (iVar52 + iVar32 + (iVar23 * 0x12 + (iVar23 * 0xad31 >> 0x10) >> 0x10) + iVar58 +
                 iVar60) * 0x20000) +
                 (iVar49 * -0x2edf7 + uVar50 >> 0xf |
                 (iVar64 + iVar13 + iVar41 + iVar34 + (iVar68 * 9 + (iVar68 * 0x163f >> 0x10) >>
                                                      0x10)) * 0x20000);
        iVar23 = (int)uVar36 >> 0x10;
        uVar36 = uVar36 & 0xffff;
        iVar34 = (int)*(short *)((int)piStack_148 + 0x4ae);
        uVar35 = (iVar40 * 0x12ad31 + uVar35 >> 0xf |
                 (iVar10 + iVar20 + ((sVar5 * 0x7c5b >> 0x10) + sVar5 * 0x1a >> 0x10) + iVar59 +
                           iVar70) * 0x20000) -
                 (iVar55 * 0x9163f + uVar45 >> 0xf |
                 (iVar12 + iVar42 + iVar28 + iVar21 + (iVar69 * -3 + (iVar69 * 0x1209 >> 0x10) >>
                                                      0x10)) * 0x20000);
        uVar45 = uVar35 & 0xffff;
        iVar32 = (int)uVar35 >> 0x10;
        iVar20 = iVar32 * 0x5c1e + uVar45 * 0xc7c;
        iVar33 = (int)*(short *)((int)piStack_148 + 0x49e);
        iVar21 = uVar36 * 0x3ec5 + iVar23 * 0x2fa0;
        uVar35 = uVar36 * 0x2fa0 + iVar21 * 0x10000;
        uVar44 = uVar45 * 0x5c1e + iVar20 * 0x10000;
        iVar24 = iVar18 * 0xcc52 + uVar43 * 0x3536;
        iVar20 = iVar32 * 0xc7c + ((int)(iVar20 + (uVar45 * 0x5c1e >> 0x10)) >> 0x10);
        if (~uVar44 <= uVar35) {
          iVar20 = iVar20 + 1;
        }
        uVar50 = uVar43 * 0xcc52 + iVar24 * 0x10000;
        iVar40 = iVar18 * 0x3536 + ((int)(iVar24 + (uVar43 * 0xcc52 >> 0x10)) >> 0x10);
        iVar20 = (int)((uVar44 + uVar35 >> 0x1d |
                       (iVar23 * 0x3ec5 + ((int)(iVar21 + (uVar36 * 0x2fa0 >> 0x10)) >> 0x10) +
                       iVar20) * 8) + 1) >> 1;
        iVar41 = iVar25 * 0x898d + uVar61 * -0x238f;
        iVar42 = (int)*(short *)((int)piStack_148 + 0x4de);
        iVar18 = iVar32 * 0xd060 + uVar45 * -0x3ec6;
        iVar49 = (int)*(short *)((int)piStack_148 + 0x4ee);
        iVar21 = iVar23 * 0x5c1e + uVar36 * 0xc7c;
        iVar24 = (int)*(short *)((int)piStack_148 + 0x51e);
        uVar43 = uVar61 * 0x898d + iVar41 * 0x10000;
        uVar35 = uVar45 * 0xd060 + iVar18 * 0x10000;
        uVar44 = uVar36 * 0x5c1e + iVar21 * 0x10000;
        iVar32 = iVar32 * -0x3ec6 + ((int)(iVar18 + (uVar45 * 0xd060 >> 0x10)) >> 0x10);
        sVar6 = *(short *)((int)piStack_148 + 0x52e);
        if (~uVar50 <= uVar43) {
          iVar40 = iVar40 + 1;
        }
        iVar18 = (int)*(short *)((int)piStack_148 + 0x46e);
        if (~uVar35 <= uVar44) {
          iVar32 = iVar32 + 1;
        }
        iVar68 = (int)*(short *)((int)piStack_148 + 0x53e);
        iVar58 = (int)*(short *)((int)piStack_148 + 0x42e);
        iVar25 = (int)((uVar50 + uVar43 >> 0x1d |
                       (iVar25 * -0x238f + ((int)(iVar41 + (uVar61 * 0x898d >> 0x10)) >> 0x10) +
                       iVar40) * 8) + 1) >> 1;
        iVar23 = (int)((uVar35 + uVar44 >> 0x1d |
                       (iVar23 * 0xc7c + ((int)(iVar21 + (uVar36 * 0x5c1e >> 0x10)) >> 0x10) +
                       iVar32) * 8) + 1) >> 1;
        iVar32 = iVar20 - iVar27;
        iVar20 = iVar20 + iVar27;
        uVar44 = (iVar32 - iVar25) + iVar23;
        uVar43 = uVar44 & 0xffff;
        uVar35 = (iVar32 + iVar25) - iVar23;
        uVar36 = uVar35 & 0xffff;
        iVar32 = (int)uVar44 >> 0x10;
        iVar60 = (int)uVar35 >> 0x10;
        uVar44 = uVar43 * 0x3ccd;
        uVar35 = uVar36 * 0x3ccd;
        iVar21 = iVar60 * 0x3ccd + uVar36 * 0x2d41;
        iVar41 = iVar32 * 0x3ccd + uVar43 * 0x2d41;
        iVar69 = (int)*(short *)((int)piStack_148 + 0x4be);
        iVar59 = (int)*(short *)((int)piStack_148 + 0x4fe);
        iVar27 = uVar38 - uVar16;
        iVar40 = uVar38 + uVar16;
        iVar21 = (int)((uVar35 + iVar21 * 0x10000 >> 0x1d |
                       (iVar60 * 0x2d41 + ((int)(iVar21 + (uVar35 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        iVar32 = (int)((uVar44 + iVar41 * 0x10000 >> 0x1d |
                       (iVar32 * 0x2d41 + ((int)(iVar41 + (uVar44 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        iVar41 = iVar27 + iVar17;
        iVar27 = iVar27 - iVar17;
        iVar17 = iVar40 + iVar22;
        iVar40 = iVar40 - iVar22;
        piStack_144[8] = iVar41 - iVar32;
        piStack_144[3] = iVar41 + iVar32;
        piStack_144[4] = iVar27 + iVar21;
        piStack_144[7] = iVar27 - iVar21;
        piStack_144[2] = iVar17 + iVar20;
        piStack_144[9] = iVar17 - iVar20;
        piStack_144[5] = iVar40 + iVar23 + iVar25;
        piStack_144[6] = iVar40 - (iVar23 + iVar25);
        iVar27 = (int)*(short *)((int)piStack_148 + 0x47e);
        sVar8 = *(short *)((int)piStack_148 + 0x41e);
        iVar17 = (int)*(short *)((int)piStack_148 + 0x45e);
        iVar22 = (int)*(short *)((int)piStack_148 + 0x43e);
        iVar23 = (int)*(short *)((int)piStack_148 + 0x4ce);
        iVar21 = (int)*(short *)((int)piStack_148 + 0x44e);
        iVar40 = (int)*(short *)((int)piStack_148 + 0x48e);
        iVar32 = iVar42 * 0x2f + (iVar42 * 0xe880 >> 0x10) >> 0x10;
        iVar25 = (int)*(short *)((int)piStack_148 + 0x50e);
        iVar20 = (iVar34 * 0x1afd >> 0x10) + iVar34 * 0x902 >> 0x10;
        if ((uint)~(iVar42 * 0x2fe880) <= (uint)(iVar24 * 0x20adbb)) {
          iVar32 = iVar32 + 1;
        }
        uVar16 = iVar24 * 0x20adbb + iVar42 * 0x2fe880;
        iVar41 = iVar49 * 0x109 + (iVar49 * 0xc32a >> 0x10) >> 0x10;
        uVar35 = sVar6 * 0x307a + sVar6 * 0x180000;
        uVar36 = uVar35 + iVar49 * 0x109c32a;
        if ((uint)~(iVar49 * 0x109c32a) <= uVar35) {
          iVar41 = iVar41 + 1;
        }
        uVar35 = iVar34 * 0x9021afd + uVar36;
        if ((uint)~(iVar34 * 0x9021afd) <= uVar36) {
          iVar20 = iVar20 + 1;
        }
        iVar34 = iVar18 * 0x2f + (iVar18 * 0xe880 >> 0x10) >> 0x10;
        if ((uint)~(iVar18 * 0x2fe880) <= uVar35) {
          iVar34 = iVar34 + 1;
        }
        iVar42 = (int)*(short *)((int)piStack_148 + 0x40e);
        uVar35 = iVar18 * 0x2fe880 + uVar35;
        iVar18 = (iVar58 * 0xadbb >> 0x10) + iVar58 * 0x20 >> 0x10;
        uVar36 = iVar58 * 0x20adbb + uVar35;
        if ((uint)~(iVar58 * 0x20adbb) <= uVar35) {
          iVar18 = iVar18 + 1;
        }
        iVar49 = iVar68 * 5 + (iVar68 * 0x9fb8 >> 0x10) >> 0x10;
        if ((uint)~(iVar68 * 0x59fb8) <= uVar36) {
          iVar49 = iVar49 + 1;
        }
        uVar36 = iVar68 * 0x59fb8 + uVar36;
        iVar58 = iVar59 * 0xab + (iVar59 * 0x59e5 >> 0x10) >> 0x10;
        iVar60 = (iVar33 * 0x1afd >> 0x10) + iVar33 * 0x902 >> 0x10;
        iVar68 = iVar23 * -0x281 + (iVar23 * 0xcafc >> 0x10) >> 0x10;
        iVar70 = (iVar40 * 0xacd8 >> 0x10) + iVar40 * 0x63e >> 0x10;
        uVar35 = iVar59 * 0xab59e5 + uVar36;
        if ((uint)~(iVar59 * 0xab59e5) <= uVar36) {
          iVar58 = iVar58 + 1;
        }
        iVar10 = iVar17 * 0x109 + (iVar17 * 0xc32a >> 0x10) >> 0x10;
        iVar59 = (iVar69 * 0xacd8 >> 0x10) + iVar69 * 0x63e >> 0x10;
        iVar28 = iVar21 * 0xab + (iVar21 * 0x59e5 >> 0x10) >> 0x10;
        if ((uint)~(iVar69 * 0x63eacd8) <= uVar35) {
          iVar59 = iVar59 + 1;
        }
        uVar35 = uVar35 + iVar69 * 0x63eacd8;
        if ((uint)~(iVar23 * -0x2803504) <= (uint)(iVar25 * -0x1b0779)) {
          iVar68 = iVar68 + 1;
        }
        uVar43 = iVar23 * -0x2803504 + iVar25 * -0x1b0779;
        uVar45 = uVar43 + iVar40 * 0x63eacd8;
        uVar36 = sVar8 * 0x307a + sVar8 * 0x180000;
        iVar23 = sVar8 * 0x18 + (sVar8 * 0x307a >> 0x10) >> 0x10;
        iVar69 = iVar42 * 5 + (iVar42 * 0x9fb8 >> 0x10) >> 0x10;
        uVar38 = uVar16 + iVar33 * 0x9021afd;
        iVar12 = (iVar22 * 0xf887 >> 0x10) + iVar22 * -0x1c >> 0x10;
        uVar44 = iVar17 * 0x109c32a + uVar38;
        if ((uint)~(iVar33 * 0x9021afd) <= uVar16) {
          iVar60 = iVar60 + 1;
        }
        if ((uint)~(iVar40 * 0x63eacd8) <= uVar43) {
          iVar70 = iVar70 + 1;
        }
        uVar16 = iVar21 * 0xab59e5 + uVar45;
        iVar33 = iVar27 * -0x281 + (iVar27 * 0xcafc >> 0x10) >> 0x10;
        if ((uint)~(iVar17 * 0x109c32a) <= uVar38) {
          iVar10 = iVar10 + 1;
        }
        if (~uVar36 <= uVar44) {
          iVar23 = iVar23 + 1;
        }
        if ((uint)~(iVar21 * 0xab59e5) <= uVar45) {
          iVar28 = iVar28 + 1;
        }
        if ((uint)~(iVar42 * 0x59fb8) <= uVar16) {
          iVar69 = iVar69 + 1;
        }
        uVar36 = (uVar36 + uVar44 >> 0xf |
                 (iVar23 + iVar10 + iVar60 + iVar32 + ((iVar24 * 0xadbb >> 0x10) + iVar24 * 0x20 >>
                                                      0x10)) * 0x20000) -
                 (uVar16 + iVar42 * 0x59fb8 >> 0xf |
                 (iVar69 + iVar28 + iVar70 + iVar68 + ((iVar25 * 0xf887 >> 0x10) + iVar25 * -0x1c >>
                                                      0x10)) * 0x20000);
        uVar16 = uVar36 & 0xffff;
        iVar32 = (int)uVar36 >> 0x10;
        uVar36 = iVar27 * -0x2803504 + uVar35;
        sVar8 = *(short *)((int)piStack_148 + 0x4a2);
        uVar38 = (int)*(short *)((int)piStack_148 + 0x426) +
                 (int)*(short *)((int)piStack_148 + 0x526);
        iVar17 = (int)*(short *)((int)piStack_148 + 0x476);
        sVar4 = *(short *)((int)piStack_148 + 0x4aa);
        if ((uint)~(iVar27 * -0x2803504) <= uVar35) {
          iVar33 = iVar33 + 1;
        }
        iVar24 = (int)*(short *)((int)piStack_148 + 0x522);
        uVar43 = uVar36 + iVar22 * -0x1b0779 >> 0xf;
        iVar21 = (int)*(short *)((int)piStack_148 + 0x4a6);
        iVar23 = (int)*(short *)((int)piStack_148 + 0x4e2);
        uVar35 = (int)*(short *)((int)piStack_148 + 0x506) -
                 (int)*(short *)((int)piStack_148 + 0x446);
        if ((uint)~(iVar22 * -0x1b0779) <= uVar36) {
          iVar12 = iVar12 + 1;
        }
        iVar42 = (int)*(short *)((int)piStack_148 + 0x462);
        uVar61 = uVar38 & 0xffff;
        iVar22 = (int)uVar38 >> 0x10;
        iVar60 = (int)*(short *)((int)piStack_148 + 0x422);
        uVar38 = uVar43 & 0xffff;
        iVar18 = (int)(uVar43 | (iVar33 + iVar59 + iVar58 + iVar49 + iVar18 + iVar34 + iVar41 + (
                                                  sVar6 * 0x18 + (sVar6 * 0x307a >> 0x10) >> 0x10) +
                                                  iVar20 + iVar12) * 0x20000) >> 0x10;
        uVar44 = (int)*(short *)((int)piStack_148 + 0x466) +
                 (int)*(short *)((int)piStack_148 + 0x4e6);
        iVar41 = (int)*(short *)((int)piStack_148 + 0x4f6);
        iVar68 = (int)*(short *)((int)piStack_148 + 0x52a);
        iVar49 = (int)*(short *)((int)piStack_148 + 0x536);
        iVar69 = (int)*(short *)((int)piStack_148 + 0x4ea);
        uVar45 = (int)*(short *)((int)piStack_148 + 0x4c6) -
                 (int)*(short *)((int)piStack_148 + 0x486);
        iVar70 = (int)*(short *)((int)piStack_148 + 0x46a);
        iVar58 = (int)*(short *)((int)piStack_148 + 0x4b6);
        iVar10 = (int)*(short *)((int)piStack_148 + 0x542);
        iVar28 = (int)*(short *)((int)piStack_148 + 0x42a);
        iVar59 = (int)*(short *)((int)piStack_148 + 0x436);
        iVar12 = (int)*(short *)((int)piStack_148 + 0x502);
        iVar25 = iVar32 * 0xe2a7 + uVar16 * 0x187d;
        iVar13 = (int)*(short *)((int)piStack_148 + 0x4c2);
        iVar52 = (int)*(short *)((int)piStack_148 + 0x4ca);
        iVar33 = (int)*(short *)((int)piStack_148 + 0x4d2);
        iVar27 = iVar18 * 0xd79e + uVar38 * 0x3b20;
        iVar34 = (int)*(short *)((int)piStack_148 + 0x4b2);
        iVar20 = (int)uVar44 >> 0x10;
        iVar40 = (int)*(short *)((int)piStack_148 + 0x53a);
        uVar44 = uVar44 & 0xffff;
        uVar43 = uVar38 * 0xd79e + iVar27 * 0x10000;
        uVar36 = uVar16 * 0xe2a7 + iVar25 * 0x10000;
        iVar25 = iVar32 * 0x187d + ((int)(iVar25 + (uVar16 * 0xe2a7 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar43) {
          iVar25 = iVar25 + 1;
        }
        iVar64 = (int)((uVar36 + uVar43 >> 0x1d |
                       (iVar25 + iVar18 * 0x3b20 +
                                 ((int)(iVar27 + (uVar38 * 0xd79e >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        sVar6 = *(short *)((int)piStack_148 + 0x4da);
        uVar50 = uVar61 * 0x4eb7;
        iVar27 = iVar18 * 0xe2a7 + uVar38 * 0x187d;
        iVar47 = (int)*(short *)((int)piStack_148 + 0x4fa);
        iVar14 = iVar22 * 0x4eb7 + uVar61 * 0x17;
        iVar26 = (int)*(short *)((int)piStack_148 + 0x47a);
        uVar43 = uVar38 * 0xe2a7 + iVar27 * 0x10000;
        iVar25 = (int)uVar45 >> 0x10;
        uVar45 = uVar45 & 0xffff;
        iVar46 = iVar32 * 0x2862 + uVar16 * -0x3b21;
        uVar36 = uVar16 * 0x2862 + iVar46 * 0x10000;
        iVar32 = iVar32 * -0x3b21 + ((int)(iVar46 + (uVar16 * 0x2862 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar43) {
          iVar32 = iVar32 + 1;
        }
        iVar46 = (int)*(short *)((int)piStack_148 + 0x49a);
        uVar16 = uVar44 * 0xe15c;
        uVar61 = uVar50 + iVar14 * 0x10000;
        iVar32 = (int)((uVar36 + uVar43 >> 0x1d |
                       (iVar32 + iVar18 * 0x187d +
                                 ((int)(iVar27 + (uVar38 * 0xe2a7 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        iVar27 = (int)*(short *)((int)piStack_148 + 0x50a);
        iVar18 = uVar44 * 0x95 + iVar20 * 0xe15c;
        sVar5 = *(short *)((int)piStack_148 + 0x472);
        uVar36 = uVar16 + iVar18 * 0x10000;
        uVar38 = uVar61 + uVar36;
        iVar20 = iVar20 * 0x95 + ((int)(iVar18 + (uVar16 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar61) {
          iVar20 = iVar20 + 1;
        }
        uVar16 = uVar35 & 0xffff;
        iVar31 = iVar21 * 0x6a6 + (iVar21 * 0x8266 >> 0x10) >> 0x10;
        iVar18 = (int)uVar35 >> 0x10;
        if ((uint)~(iVar21 * 0x6a68266) <= uVar38) {
          iVar31 = iVar31 + 1;
        }
        uVar38 = iVar21 * 0x6a68266 + uVar38;
        uVar35 = uVar16 * 0x910c;
        iVar21 = iVar18 * 0x910c + uVar16 * 0x41;
        uVar16 = uVar35 + iVar21 * 0x10000;
        iVar18 = iVar18 * 0x41 + ((int)(iVar21 + (uVar35 >> 0x10)) >> 0x10);
        if (~uVar16 <= uVar38) {
          iVar18 = iVar18 + 1;
        }
        uVar16 = uVar16 + uVar38;
        uVar35 = uVar45 * 0xc8ae;
        iVar21 = uVar45 * 0x313 + iVar25 * 0xc8ae;
        iVar65 = (int)*(short *)((int)piStack_148 + 0x4ba);
        uVar36 = uVar35 + iVar21 * 0x10000;
        iVar21 = iVar25 * 0x313 + ((int)(iVar21 + (uVar35 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar16) {
          iVar21 = iVar21 + 1;
        }
        iVar48 = (int)*(short *)((int)piStack_148 + 0x48a);
        uVar35 = sVar8 * 0x1130 + sVar8 * 0x94e0000;
        iVar25 = sVar8 * 0x94e + (sVar8 * 0x1130 >> 0x10) >> 0x10;
        uVar16 = uVar36 + uVar16 >> 0xf |
                 (iVar22 * 0x17 + ((int)(iVar14 + (uVar50 >> 0x10)) >> 0x10) + iVar20 + iVar31 +
                  iVar18 + iVar21) * 0x20000;
        iVar18 = (int)*(short *)((int)piStack_148 + 0x482);
        iVar20 = iVar23 * 0x91 + (iVar23 * 0x1f5d >> 0x10) >> 0x10;
        uVar36 = iVar24 * 0x2277a4 + iVar23 * 0x911f5d;
        if ((uint)~(iVar23 * 0x911f5d) <= (uint)(iVar24 * 0x2277a4)) {
          iVar20 = iVar20 + 1;
        }
        iVar21 = (int)*(short *)((int)piStack_148 + 0x4f2);
        if (~uVar35 <= uVar36) {
          iVar25 = iVar25 + 1;
        }
        uVar35 = uVar35 + uVar36;
        iVar23 = (int)*(short *)((int)piStack_148 + 0x492);
        iVar14 = (int)*(short *)((int)piStack_148 + 0x412);
        sVar8 = *(short *)((int)piStack_148 + 0x51a);
        iVar22 = (iVar42 * 0xfa12 >> 0x10) + iVar42 * 0xfa >> 0x10;
        uVar36 = uVar35 + iVar42 * 0xfafa12;
        if ((uint)~(iVar42 * 0xfafa12) <= uVar35) {
          iVar22 = iVar22 + 1;
        }
        iVar42 = iVar60 * 0x1d + (iVar60 * 0x3973 >> 0x10) >> 0x10;
        if ((uint)~(iVar60 * 0x1d3973) <= uVar36) {
          iVar42 = iVar42 + 1;
        }
        iVar31 = iVar41 * 0xf0 + (iVar41 * 0x1126 >> 0x10) >> 0x10;
        uVar35 = iVar49 * 0xd7fc5 + iVar41 * 0xf01126;
        sVar7 = *(short *)((int)piStack_148 + 0x432);
        if ((uint)~(iVar41 * 0xf01126) <= (uint)(iVar49 * 0xd7fc5)) {
          iVar31 = iVar31 + 1;
        }
        iVar41 = iVar58 * 0x7e3 + (iVar58 * 0x90fc >> 0x10) >> 0x10;
        uVar38 = iVar58 * 0x7e390fc + uVar35;
        if ((uint)~(iVar58 * 0x7e390fc) <= uVar35) {
          iVar41 = iVar41 + 1;
        }
        iVar58 = (iVar17 * 0x21ae >> 0x10) + iVar17 * -0xf0 >> 0x10;
        uVar35 = uVar38 + iVar17 * -0xefde52;
        iVar66 = (int)*(short *)((int)piStack_148 + 0x532);
        if ((uint)~(iVar17 * -0xefde52) <= uVar38) {
          iVar58 = iVar58 + 1;
        }
        iVar17 = iVar59 * 0xe + (iVar59 * 0xc7e9 >> 0x10) >> 0x10;
        iVar67 = (int)*(short *)((int)piStack_148 + 0x452);
        if ((uint)~(iVar59 * 0xec7e9) <= uVar35) {
          iVar17 = iVar17 + 1;
        }
        uVar44 = iVar59 * 0xec7e9 + uVar35 >> 0xf |
                 (iVar58 + iVar41 + iVar31 + (iVar49 * 0xd + (iVar49 * 0x7fc5 >> 0x10) >> 0x10) +
                 iVar17) * 0x20000;
        iVar41 = sVar4 * 0x94e + (sVar4 * 0x1130 >> 0x10) >> 0x10;
        uVar35 = sVar4 * 0x1130 + sVar4 * 0x94e0000;
        uVar43 = iVar68 * 0x1d3973 + iVar69 * 0xfafa12;
        uVar38 = uVar43 + uVar35;
        iVar17 = (iVar69 * 0xfa12 >> 0x10) + iVar69 * 0xfa >> 0x10;
        if ((uint)~(iVar69 * 0xfafa12) <= (uint)(iVar68 * 0x1d3973)) {
          iVar17 = iVar17 + 1;
        }
        if (~uVar35 <= uVar43) {
          iVar41 = iVar41 + 1;
        }
        iVar59 = (int)*(short *)((int)piStack_148 + 0x40a);
        iVar58 = (int)*(short *)((int)piStack_148 + 0x44a);
        iVar49 = iVar52 * -0x368 + (iVar52 * 0x9448 >> 0x10) >> 0x10;
        if ((uint)~(iVar52 * -0x3676bb8) <= (uint)(iVar27 * -0x394c36)) {
          iVar49 = iVar49 + 1;
        }
        uVar35 = iVar27 * -0x394c36 + iVar52 * -0x3676bb8;
        iVar52 = (int)*(short *)((int)piStack_148 + 0x442);
        iVar31 = (int)*(short *)((int)piStack_148 + 0x512);
        iVar69 = iVar48 * 0x54f + (iVar48 * 0x9f50 >> 0x10) >> 0x10;
        uVar43 = iVar48 * 0x54f9f50 + uVar35;
        if ((uint)~(iVar48 * 0x54f9f50) <= uVar35) {
          iVar69 = iVar69 + 1;
        }
        iVar48 = iVar58 * 0x83 + (iVar58 * 0x8dcb >> 0x10) >> 0x10;
        uVar35 = uVar43 + iVar58 * 0x838dcb;
        if ((uint)~(iVar58 * 0x838dcb) <= uVar43) {
          iVar48 = iVar48 + 1;
        }
        iVar58 = (iVar59 * 0x90b9 >> 0x10) + iVar59 * 2 >> 0x10;
        if ((uint)~(iVar59 * 0x290b9) <= uVar35) {
          iVar58 = iVar58 + 1;
        }
        iVar37 = (int)*(short *)((int)piStack_148 + 0x43a);
        uVar36 = (iVar60 * 0x1d3973 + uVar36 >> 0xf |
                 (iVar20 + (iVar24 * 0x22 + (iVar24 * 0x77a4 >> 0x10) >> 0x10) + iVar25 + iVar22 +
                 iVar42) * 0x20000) -
                 (iVar59 * 0x290b9 + uVar35 >> 0xf |
                 (iVar58 + iVar48 + iVar69 + iVar49 + (iVar27 * -0x3a + (iVar27 * 0xb3ca >> 0x10) >>
                                                      0x10)) * 0x20000);
        iVar20 = iVar70 * 0x91 + (iVar70 * 0x1f5d >> 0x10) >> 0x10;
        uVar35 = iVar70 * 0x911f5d + uVar38;
        if ((uint)~(iVar70 * 0x911f5d) <= uVar38) {
          iVar20 = iVar20 + 1;
        }
        iVar24 = (int)*(short *)((int)piStack_148 + 0x45a);
        iVar22 = iVar28 * 0x22 + (iVar28 * 0x77a4 >> 0x10) >> 0x10;
        uVar38 = iVar28 * 0x2277a4 + uVar35;
        if ((uint)~(iVar28 * 0x2277a4) <= uVar35) {
          iVar22 = iVar22 + 1;
        }
        iVar27 = (int)*(short *)((int)piStack_148 + 0x41a);
        iVar25 = (iVar10 * 0x90b9 >> 0x10) + iVar10 * 2 >> 0x10;
        if ((uint)~(iVar10 * 0x290b9) <= uVar38) {
          iVar25 = iVar25 + 1;
        }
        uVar38 = iVar10 * 0x290b9 + uVar38;
        piStack_148 = piStack_148 + 8;
        iVar49 = (iVar47 * 0xd9c6 >> 0x10) + iVar47 * 0xd0 >> 0x10;
        iVar42 = iVar12 * 0x83 + (iVar12 * 0x8dcb >> 0x10) >> 0x10;
        uVar35 = iVar12 * 0x838dcb + uVar38;
        if ((uint)~(iVar12 * 0x838dcb) <= uVar38) {
          iVar42 = iVar42 + 1;
        }
        iVar60 = iVar13 * 0x54f + (iVar13 * 0x9f50 >> 0x10) >> 0x10;
        uVar43 = iVar13 * 0x54f9f50 + uVar35;
        iVar58 = iVar21 * 0x104 + (iVar21 * 0x9490 >> 0x10) >> 0x10;
        iVar69 = iVar33 * -0x1ac + (iVar33 * 0x373f >> 0x10) >> 0x10;
        uVar38 = sVar6 * 0x75b9 + sVar6 * -0x510000;
        iVar59 = sVar6 * -0x51 + (sVar6 * 0x75b9 >> 0x10) >> 0x10;
        if ((uint)~(iVar13 * 0x54f9f50) <= uVar35) {
          iVar60 = iVar60 + 1;
        }
        iVar13 = iVar34 * 0x887 + (iVar34 * 0x6780 >> 0x10) >> 0x10;
        uVar61 = sVar7 * 0x7c5b + sVar7 * 0x1a0000;
        iVar28 = (sVar7 * 0x7c5b >> 0x10) + sVar7 * 0x1a >> 0x10;
        iVar15 = iVar65 * 0x71d + (iVar65 * 0xd8b8 >> 0x10) >> 0x10;
        uVar50 = sVar8 * 0x7c5b + sVar8 * 0x1a0000;
        iVar70 = (iVar67 * 0xd9c6 >> 0x10) + iVar67 * 0xd0 >> 0x10;
        uVar35 = sVar5 * 0x75b9 + sVar5 * -0x510000;
        iVar10 = sVar5 * -0x51 + (sVar5 * 0x75b9 >> 0x10) >> 0x10;
        iVar57 = iVar26 * -0x1ac + (iVar26 * 0x373f >> 0x10) >> 0x10;
        iVar12 = iVar23 * 0x71d + (iVar23 * 0xd8b8 >> 0x10) >> 0x10;
        iVar48 = iVar46 * 0x887 + (iVar46 * 0x6780 >> 0x10) >> 0x10;
        uVar45 = iVar66 * 0x12ad31 + iVar21 * 0x1049490;
        if ((uint)~(iVar21 * 0x1049490) <= (uint)(iVar66 * 0x12ad31)) {
          iVar58 = iVar58 + 1;
        }
        if ((uint)~(iVar47 * 0xd0d9c6) <= (uint)(iVar40 * 0x9163f)) {
          iVar49 = iVar49 + 1;
        }
        uVar51 = iVar40 * 0x9163f + iVar47 * 0xd0d9c6;
        iVar21 = iVar37 * -3 + (iVar37 * 0x1209 >> 0x10) >> 0x10;
        if ((uint)~(iVar33 * -0x1abc8c1) <= (uint)(iVar31 * -0x2edf7)) {
          iVar69 = iVar69 + 1;
        }
        uVar71 = iVar31 * -0x2edf7 + iVar33 * -0x1abc8c1;
        iVar47 = iVar24 * 0x104 + (iVar24 * 0x9490 >> 0x10) >> 0x10;
        uVar29 = iVar34 * 0x8876780 + uVar45;
        iVar33 = iVar14 * 9 + (iVar14 * 0x163f >> 0x10) >> 0x10;
        if (~uVar38 <= uVar50) {
          iVar59 = iVar59 + 1;
        }
        uVar53 = uVar35 + uVar29;
        uVar50 = uVar50 + uVar38;
        uVar38 = uVar51 + iVar65 * 0x71dd8b8;
        if ((uint)~(iVar34 * 0x8876780) <= uVar45) {
          iVar13 = iVar13 + 1;
        }
        if ((uint)~(iVar65 * 0x71dd8b8) <= uVar51) {
          iVar15 = iVar15 + 1;
        }
        uVar45 = uVar38 + iVar26 * -0x1abc8c1;
        uVar72 = iVar23 * 0x71dd8b8 + uVar71;
        iVar34 = iVar52 * -0x3a + (iVar52 * 0xb3ca >> 0x10) >> 0x10;
        iVar65 = iVar27 * 0x12 + (iVar27 * 0xad31 >> 0x10) >> 0x10;
        iVar11 = iVar18 * -0x368 + (iVar18 * 0x9448 >> 0x10) >> 0x10;
        uVar51 = iVar46 * 0x8876780 + uVar50;
        uVar39 = uVar36 & 0xffff;
        iVar62 = (int)uVar36 >> 0x10;
        if (~uVar35 <= uVar29) {
          iVar10 = iVar10 + 1;
        }
        if ((uint)~(iVar26 * -0x1abc8c1) <= uVar38) {
          iVar57 = iVar57 + 1;
        }
        if ((uint)~(iVar23 * 0x71dd8b8) <= uVar71) {
          iVar12 = iVar12 + 1;
        }
        uVar35 = uVar72 + iVar67 * 0xd0d9c6;
        if ((uint)~(iVar46 * 0x8876780) <= uVar50) {
          iVar48 = iVar48 + 1;
        }
        uVar36 = uVar51 + iVar24 * 0x1049490;
        if (~uVar61 <= uVar53) {
          iVar28 = iVar28 + 1;
        }
        if ((uint)~(iVar37 * -0x2edf7) <= uVar45) {
          iVar21 = iVar21 + 1;
        }
        if ((uint)~(iVar67 * 0xd0d9c6) <= uVar72) {
          iVar70 = iVar70 + 1;
        }
        if ((uint)~(iVar24 * 0x1049490) <= uVar51) {
          iVar47 = iVar47 + 1;
        }
        uVar38 = uVar43 + iVar18 * -0x3676bb8;
        if ((uint)~(iVar14 * 0x9163f) <= uVar35) {
          iVar33 = iVar33 + 1;
        }
        if ((uint)~(iVar27 * 0x12ad31) <= uVar36) {
          iVar65 = iVar65 + 1;
        }
        if ((uint)~(iVar18 * -0x3676bb8) <= uVar43) {
          iVar11 = iVar11 + 1;
        }
        uVar43 = (uVar36 + iVar27 * 0x12ad31 >> 0xf |
                 (iVar48 + iVar59 + ((sVar8 * 0x7c5b >> 0x10) + sVar8 * 0x1a >> 0x10) + iVar47 +
                 iVar65) * 0x20000) -
                 (uVar35 + iVar14 * 0x9163f >> 0xf |
                 (iVar70 + iVar12 + iVar69 + (iVar31 * -3 + (iVar31 * 0x1209 >> 0x10) >> 0x10) +
                 iVar33) * 0x20000);
        uVar35 = uVar43 & 0xffff;
        uVar36 = (uVar53 + uVar61 >> 0xf |
                 (iVar28 + iVar10 + iVar13 + iVar58 + (iVar66 * 0x12 + (iVar66 * 0xad31 >> 0x10) >>
                                                      0x10)) * 0x20000) +
                 (uVar45 + iVar37 * -0x2edf7 >> 0xf |
                 (iVar57 + iVar15 + iVar49 + (iVar40 * 9 + (iVar40 * 0x163f >> 0x10) >> 0x10) +
                 iVar21) * 0x20000);
        uVar45 = uVar38 + iVar52 * -0x394c36 >> 0xf;
        if ((uint)~(iVar52 * -0x394c36) <= uVar38) {
          iVar34 = iVar34 + 1;
        }
        iVar18 = (int)uVar43 >> 0x10;
        iVar23 = (int)uVar36 >> 0x10;
        uVar36 = uVar36 & 0xffff;
        uVar43 = uVar45 & 0xffff;
        iVar20 = (int)(uVar45 | (iVar11 + iVar60 + iVar42 + iVar25 + iVar22 + iVar20 + iVar17 + (
                                                  iVar68 * 0x1d + (iVar68 * 0x3973 >> 0x10) >> 0x10)
                                                  + iVar41 + iVar34) * 0x20000) >> 0x10;
        iVar24 = uVar44 - uVar16;
        iVar27 = uVar44 + uVar16;
        iVar22 = iVar24 + iVar32;
        iVar24 = iVar24 - iVar32;
        iVar25 = iVar27 + iVar64;
        iVar27 = iVar27 - iVar64;
        iVar32 = iVar18 * 0x5c1e + uVar35 * 0xc7c;
        iVar17 = iVar62 * 0x7673 + uVar39 * 0x238e;
        uVar38 = uVar39 * 0x7673 + iVar17 * 0x10000;
        iVar21 = iVar20 * 0xcc52 + uVar43 * 0x3536;
        uVar16 = uVar35 * 0x5c1e + iVar32 * 0x10000;
        iVar17 = iVar62 * 0x238e + ((int)(iVar17 + (uVar39 * 0x7673 >> 0x10)) >> 0x10);
        uVar44 = uVar43 * 0xcc52 + iVar21 * 0x10000;
        iVar32 = iVar18 * 0xc7c + ((int)(iVar32 + (uVar35 * 0x5c1e >> 0x10)) >> 0x10);
        if (~uVar38 <= uVar44) {
          iVar17 = iVar17 + 1;
        }
        iVar40 = uVar36 * 0x3ec5 + iVar23 * 0x2fa0;
        iVar34 = iVar62 * 0xcc52 + uVar39 * 0x3536;
        uVar50 = uVar36 * 0x2fa0 + iVar40 * 0x10000;
        iVar33 = iVar20 * 0x898d + uVar43 * -0x238f;
        uVar61 = uVar39 * 0xcc52 + iVar34 * 0x10000;
        uVar45 = uVar43 * 0x898d + iVar33 * 0x10000;
        iVar34 = iVar62 * 0x3536 + ((int)(iVar34 + (uVar39 * 0xcc52 >> 0x10)) >> 0x10);
        if (~uVar16 <= uVar50) {
          iVar32 = iVar32 + 1;
        }
        iVar41 = iVar18 * 0xd060 + uVar35 * -0x3ec6;
        iVar32 = (int)((uVar16 + uVar50 >> 0x1d |
                       (iVar23 * 0x3ec5 + ((int)(iVar40 + (uVar36 * 0x2fa0 >> 0x10)) >> 0x10) +
                       iVar32) * 8) + 1) >> 1;
        iVar40 = iVar23 * 0x5c1e + uVar36 * 0xc7c;
        uVar16 = uVar35 * 0xd060 + iVar41 * 0x10000;
        uVar50 = uVar36 * 0x5c1e + iVar40 * 0x10000;
        iVar18 = iVar18 * -0x3ec6 + ((int)(iVar41 + (uVar35 * 0xd060 >> 0x10)) >> 0x10);
        if (~uVar16 <= uVar50) {
          iVar18 = iVar18 + 1;
        }
        iVar17 = (int)((uVar38 + uVar44 >> 0x1d |
                       (iVar17 + iVar20 * 0x3536 +
                                 ((int)(iVar21 + (uVar43 * 0xcc52 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        if (~uVar61 <= uVar45) {
          iVar34 = iVar34 + 1;
        }
        iVar41 = iVar32 - iVar17;
        iVar18 = (int)((uVar16 + uVar50 >> 0x1d |
                       (iVar23 * 0xc7c + ((int)(iVar40 + (uVar36 * 0x5c1e >> 0x10)) >> 0x10) +
                       iVar18) * 8) + 1) >> 1;
        iVar21 = (int)((uVar61 + uVar45 >> 0x1d |
                       (iVar34 + iVar20 * -0x238f +
                                 ((int)(iVar33 + (uVar43 * 0x898d >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        iVar32 = iVar32 + iVar17;
        uVar38 = (iVar41 + iVar21) - iVar18;
        uVar35 = (iVar41 - iVar21) + iVar18;
        uVar36 = uVar38 & 0xffff;
        uVar16 = uVar35 & 0xffff;
        iVar20 = (int)uVar38 >> 0x10;
        iVar17 = (int)uVar35 >> 0x10;
        uVar35 = uVar16 * 0x3ccd;
        piStack_144[10] = iVar25 + iVar32;
        piStack_144[0x11] = iVar25 - iVar32;
        uVar38 = uVar36 * 0x3ccd;
        iVar32 = iVar17 * 0x3ccd + uVar16 * 0x2d41;
        iVar23 = iVar20 * 0x3ccd + uVar36 * 0x2d41;
        iVar17 = (int)((uVar35 + iVar32 * 0x10000 >> 0x1d |
                       (iVar17 * 0x2d41 + ((int)(iVar32 + (uVar35 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        piStack_144[0xd] = iVar27 + iVar21 + iVar18;
        iVar32 = (int)((uVar38 + iVar23 * 0x10000 >> 0x1d |
                       (iVar20 * 0x2d41 + ((int)(iVar23 + (uVar38 >> 0x10)) >> 0x10)) * 8) + 1) >> 1
        ;
        piStack_144[0xf] = iVar24 - iVar32;
        piStack_144[0xb] = iVar22 + iVar17;
        piStack_144[0x10] = iVar22 - iVar17;
        piStack_144[0xc] = iVar24 + iVar32;
        piStack_144[0xe] = iVar27 - (iVar21 + iVar18);
        piStack_144 = piStack_144 + 0x10;
      } while (iStack_dc < (int)(uint)*(byte *)((int)param_1 + 0x771));
      if (iVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      __dest = param_1 + 0x102;
      __n = 0x120;
      param_1 = param_1 + (uint)*(byte *)((int)param_1 + 0x771) * 8 + 0x102;
    }
    else {
      memcpy(param_1 + 0x126,(void *)*param_1,(uint)*(byte *)((int)param_1 + 0x771) << 4);
      iStack_ac = 0;
      piStack_110 = param_1;
      piStack_e4 = param_1;
      do {
        iVar20 = (int)*(short *)((int)piStack_110 + 0x45a);
        iVar22 = (int)*(short *)((int)piStack_110 + 0x452);
        iVar49 = (int)*(short *)((int)piStack_110 + 0x482);
        iVar34 = (int)*(short *)((int)piStack_110 + 0x47a);
        iVar58 = (int)*(short *)((int)piStack_110 + 0x43a);
        sVar6 = *(short *)((int)piStack_110 + 0x49a);
        uVar16 = (int)*(short *)((int)piStack_110 + 0x476) +
                 (int)*(short *)((int)piStack_110 + 0x436);
        iVar33 = (int)*(short *)((int)piStack_110 + 0x46a);
        iVar40 = (int)*(short *)((int)piStack_110 + 0x41a);
        iVar41 = (int)*(short *)((int)piStack_110 + 0x456);
        iVar42 = (int)uVar16 >> 0x10;
        iVar59 = (int)*(short *)((int)piStack_110 + 0x42a);
        iVar60 = (int)*(short *)((int)piStack_110 + 0x472);
        iVar23 = (int)*(short *)((int)piStack_110 + 0x44a);
        iVar24 = (int)*(short *)((int)piStack_110 + 0x462);
        uVar38 = (int)*(short *)((int)piStack_110 + 0x496) +
                 (int)*(short *)((int)piStack_110 + 0x416);
        iVar25 = (int)*(short *)((int)piStack_110 + 0x4a2);
        uVar44 = (int)*(short *)((int)piStack_110 + 0x486) -
                 (int)*(short *)((int)piStack_110 + 0x426);
        iVar27 = (int)*(short *)((int)piStack_110 + 0x492);
        uVar45 = (int)*(short *)((int)piStack_110 + 0x466) -
                 (int)*(short *)((int)piStack_110 + 0x446);
        iVar68 = (int)*(short *)((int)piStack_110 + 0x48a);
        iVar32 = (iVar20 * 0x1afd >> 0x10) + iVar20 * 0x902 >> 0x10;
        iVar17 = (int)*(short *)((int)piStack_110 + 0x442);
        uVar16 = uVar16 & 0xffff;
        iVar18 = iVar34 * 0x109 + (iVar34 * 0xc32a >> 0x10) >> 0x10;
        uVar43 = sVar6 * 0x307a + sVar6 * 0x180000;
        uVar35 = uVar16 * 0xf678;
        iVar21 = (int)*(short *)((int)piStack_110 + 0x432);
        uVar36 = uVar43 + iVar34 * 0x109c32a;
        sVar8 = *(short *)((int)piStack_110 + 0x412);
        if ((uint)~(iVar34 * 0x109c32a) <= uVar43) {
          iVar18 = iVar18 + 1;
        }
        if ((uint)~(iVar20 * 0x9021afd) <= uVar36) {
          iVar32 = iVar32 + 1;
        }
        uVar36 = uVar36 + iVar20 * 0x9021afd;
        iVar28 = (int)*(short *)((int)piStack_110 + 0x422);
        iVar20 = (int)uVar38 >> 0x10;
        uVar38 = uVar38 & 0xffff;
        iVar70 = (int)uVar44 >> 0x10;
        uVar44 = uVar44 & 0xffff;
        iVar34 = iVar58 * 0x2f + (iVar58 * 0xe880 >> 0x10) >> 0x10;
        uVar43 = uVar45 & 0xffff;
        iVar69 = (int)uVar45 >> 0x10;
        if ((uint)~(iVar58 * 0x2fe880) <= uVar36) {
          iVar34 = iVar34 + 1;
        }
        uVar36 = iVar58 * 0x2fe880 + uVar36;
        iVar58 = (iVar40 * 0xadbb >> 0x10) + iVar40 * 0x20 >> 0x10;
        uVar45 = iVar40 * 0x20adbb + uVar36;
        if ((uint)~(iVar40 * 0x20adbb) <= uVar36) {
          iVar58 = iVar58 + 1;
        }
        iVar40 = iVar25 * 5 + (iVar25 * 0x9fb8 >> 0x10) >> 0x10;
        iStack_ac = iStack_ac + 1;
        iVar10 = (int)*(short *)((int)piStack_110 + 0x40a);
        if ((uint)~(iVar25 * 0x59fb8) <= uVar45) {
          iVar40 = iVar40 + 1;
        }
        uVar45 = iVar25 * 0x59fb8 + uVar45;
        iVar25 = iVar49 * 0xab + (iVar49 * 0x59e5 >> 0x10) >> 0x10;
        uVar36 = uVar45 + iVar49 * 0xab59e5;
        if ((uint)~(iVar49 * 0xab59e5) <= uVar45) {
          iVar25 = iVar25 + 1;
        }
        uVar45 = uVar38 * 0xf635;
        iVar13 = iVar20 * 0xf635 + uVar38 * 0x20;
        iVar12 = uVar16 * 0xd3 + iVar42 * 0xf678;
        iVar52 = (int)*(short *)((int)piStack_110 + 0x49e);
        iVar64 = (int)*(short *)((int)piStack_110 + 0x47e);
        iVar49 = (iVar24 * 0xacd8 >> 0x10) + iVar24 * 0x63e >> 0x10;
        uVar16 = iVar24 * 0x63eacd8 + uVar36;
        if ((uint)~(iVar24 * 0x63eacd8) <= uVar36) {
          iVar49 = iVar49 + 1;
        }
        uVar36 = uVar35 + iVar12 * 0x10000;
        uVar38 = uVar45 + iVar13 * 0x10000;
        iVar24 = (iVar28 * 0xf887 >> 0x10) + iVar28 * -0x1c >> 0x10;
        iVar42 = iVar42 * 0xd3 + ((int)(iVar12 + (uVar35 >> 0x10)) >> 0x10);
        uVar35 = uVar43 * 0x183d;
        if (~uVar36 <= uVar38) {
          iVar42 = iVar42 + 1;
        }
        uVar36 = uVar36 + uVar38;
        uVar38 = uVar44 * 0xb9a4;
        iVar12 = iVar17 * -0x281 + (iVar17 * 0xcafc >> 0x10) >> 0x10;
        if ((uint)~(iVar17 * -0x2803504) <= uVar16) {
          iVar12 = iVar12 + 1;
        }
        iVar46 = (int)*(short *)((int)piStack_110 + 0x45e);
        iVar14 = iVar70 * 0xb9a4 + uVar44 * 0x5c;
        iVar47 = (int)*(short *)((int)piStack_110 + 0x43e);
        uVar16 = uVar16 + iVar17 * -0x2803504;
        iVar17 = iVar41 * 0x967 + (iVar41 * 0xb63b >> 0x10) >> 0x10;
        uVar44 = iVar41 * 0x967b63b + uVar36;
        if ((uint)~(iVar41 * 0x967b63b) <= uVar36) {
          iVar17 = iVar17 + 1;
        }
        uVar61 = uVar38 + iVar14 * 0x10000;
        uVar36 = iVar28 * -0x1b0779 + uVar16 >> 0xf;
        iVar41 = iVar70 * 0x5c + ((int)(iVar14 + (uVar38 >> 0x10)) >> 0x10);
        if (~uVar61 <= uVar44) {
          iVar41 = iVar41 + 1;
        }
        uVar61 = uVar61 + uVar44;
        iVar65 = uVar43 * 0x45a + iVar69 * 0x183d;
        iVar70 = iVar60 * 0x2f + (iVar60 * 0xe880 >> 0x10) >> 0x10;
        iVar14 = (iVar22 * 0x1afd >> 0x10) + iVar22 * 0x902 >> 0x10;
        iVar31 = iVar33 * -0x281 + (iVar33 * 0xcafc >> 0x10) >> 0x10;
        iVar26 = (iVar23 * 0xacd8 >> 0x10) + iVar23 * 0x63e >> 0x10;
        if ((uint)~(iVar28 * -0x1b0779) <= uVar16) {
          iVar24 = iVar24 + 1;
        }
        iVar28 = iVar21 * 0x109 + (iVar21 * 0xc32a >> 0x10) >> 0x10;
        uVar38 = uVar35 + iVar65 * 0x10000;
        iVar69 = iVar69 * 0x45a + ((int)(iVar65 + (uVar35 >> 0x10)) >> 0x10);
        iVar65 = iVar59 * 0xab + (iVar59 * 0x59e5 >> 0x10) >> 0x10;
        uVar16 = uVar36 & 0xffff;
        iVar32 = (int)(uVar36 | (iVar24 + iVar12 + iVar49 + iVar25 + iVar40 + iVar58 + iVar34 +
                                                  iVar18 + (sVar6 * 0x18 + (sVar6 * 0x307a >> 0x10)
                                                           >> 0x10) + iVar32) * 0x20000) >> 0x10;
        if (~uVar38 <= uVar61) {
          iVar69 = iVar69 + 1;
        }
        uVar35 = iVar60 * 0x2fe880 + iVar27 * 0x20adbb;
        if ((uint)~(iVar60 * 0x2fe880) <= (uint)(iVar27 * 0x20adbb)) {
          iVar70 = iVar70 + 1;
        }
        uVar36 = iVar33 * -0x2803504 + iVar68 * -0x1b0779;
        if ((uint)~(iVar33 * -0x2803504) <= (uint)(iVar68 * -0x1b0779)) {
          iVar31 = iVar31 + 1;
        }
        uVar43 = sVar8 * 0x307a + sVar8 * 0x180000;
        uVar44 = uVar38 + uVar61 >> 0xf;
        iVar24 = sVar8 * 0x18 + (sVar8 * 0x307a >> 0x10) >> 0x10;
        iVar18 = iVar10 * 5 + (iVar10 * 0x9fb8 >> 0x10) >> 0x10;
        sVar6 = (short)piStack_110[0x116];
        uVar38 = uVar35 + iVar22 * 0x9021afd;
        iVar25 = (int)*(short *)((int)piStack_110 + 0x41e);
        if ((uint)~(iVar22 * 0x9021afd) <= uVar35) {
          iVar14 = iVar14 + 1;
        }
        uVar35 = uVar44 & 0xffff;
        iVar20 = (int)(uVar44 | (iVar69 + iVar41 + iVar17 + iVar20 * 0x20 +
                                                            ((int)(iVar13 + (uVar45 >> 0x10)) >>
                                                            0x10) + iVar42) * 0x20000) >> 0x10;
        iVar17 = (int)(short)piStack_110[0x126];
        if ((uint)~(iVar23 * 0x63eacd8) <= uVar36) {
          iVar26 = iVar26 + 1;
        }
        uVar36 = iVar23 * 0x63eacd8 + uVar36;
        uVar44 = uVar38 + iVar21 * 0x109c32a;
        if ((uint)~(iVar21 * 0x109c32a) <= uVar38) {
          iVar28 = iVar28 + 1;
        }
        uVar38 = iVar59 * 0xab59e5 + uVar36;
        if ((uint)~(iVar59 * 0xab59e5) <= uVar36) {
          iVar65 = iVar65 + 1;
        }
        if (~uVar43 <= uVar44) {
          iVar24 = iVar24 + 1;
        }
        if ((uint)~(iVar10 * 0x59fb8) <= uVar38) {
          iVar18 = iVar18 + 1;
        }
        iVar33 = (int)(short)piStack_110[0x106];
        iVar34 = (int)(short)piStack_110[0x11e];
        iVar22 = iVar64 * 0xf0 + (iVar64 * 0x1126 >> 0x10) >> 0x10;
        iVar40 = (int)(short)piStack_110[0x10e];
        sVar8 = (short)piStack_110[0x115];
        uVar36 = (uVar43 + uVar44 >> 0xf |
                 (iVar70 + ((iVar27 * 0xadbb >> 0x10) + iVar27 * 0x20 >> 0x10) + iVar14 + iVar28 +
                 iVar24) * 0x20000) -
                 (iVar10 * 0x59fb8 + uVar38 >> 0xf |
                 (iVar26 + iVar31 + ((iVar68 * 0xf887 >> 0x10) + iVar68 * -0x1c >> 0x10) + iVar65 +
                 iVar18) * 0x20000);
        uVar43 = uVar36 & 0xffff;
        iVar41 = (int)(short)piStack_110[0x11a];
        iVar21 = (int)uVar36 >> 0x10;
        iVar42 = (int)(short)piStack_110[0x129];
        iVar24 = (iVar47 * 0x21ae >> 0x10) + iVar47 * -0xf0 >> 0x10;
        iVar49 = (int)(short)piStack_110[0x121];
        iVar58 = (int)(short)piStack_110[0x119];
        iVar59 = (int)(short)piStack_110[0x111];
        iVar60 = (int)(short)piStack_110[0x109];
        iVar68 = (int)(short)piStack_110[0x125];
        iVar69 = (int)(short)piStack_110[0x11d];
        iVar70 = (int)(short)piStack_110[0x10d];
        iVar28 = (int)(short)piStack_110[0x105];
        iVar10 = (int)(short)piStack_110[0x122];
        iVar12 = (int)(short)piStack_110[0x112];
        iVar13 = (int)(short)piStack_110[0x10a];
        iVar14 = (int)(short)piStack_110[0x102];
        iVar18 = iVar32 * 0xd79e + uVar16 * 0x3b20;
        iVar27 = iVar20 * 0x3ccd + uVar35 * 0x2d41;
        sVar4 = (short)piStack_110[0x124];
        uVar38 = uVar16 * 0xd79e + iVar18 * 0x10000;
        sVar5 = (short)piStack_110[0x11c];
        iVar23 = iVar32 * 0x3b20 + ((int)(iVar18 + (uVar16 * 0xd79e >> 0x10)) >> 0x10);
        iVar26 = (int)(short)piStack_110[0x114];
        uVar36 = uVar35 * 0x3ccd + iVar27 * 0x10000;
        iVar18 = iVar20 * 0x2d41 + ((int)(iVar27 + (uVar35 * 0x3ccd >> 0x10)) >> 0x10);
        if ((uint)~(iVar64 * 0xf01126) <= (uint)(iVar52 * 0xd7fc5)) {
          iVar22 = iVar22 + 1;
        }
        uVar44 = iVar52 * 0xd7fc5 + iVar64 * 0xf01126;
        iVar27 = iVar46 * 0x7e3 + (iVar46 * 0x90fc >> 0x10) >> 0x10;
        uVar45 = iVar46 * 0x7e390fc + uVar44;
        if ((uint)~(iVar46 * 0x7e390fc) <= uVar44) {
          iVar27 = iVar27 + 1;
        }
        uVar44 = iVar47 * -0xefde52 + uVar45;
        iVar64 = iVar25 * 0xe + (iVar25 * 0xc7e9 >> 0x10) >> 0x10;
        if ((uint)~(iVar25 * 0xec7e9) <= uVar44) {
          iVar64 = iVar64 + 1;
        }
        if ((uint)~(iVar47 * -0xefde52) <= uVar45) {
          iVar24 = iVar24 + 1;
        }
        uVar44 = iVar25 * 0xec7e9 + uVar44 >> 0xf;
        iVar25 = (int)(short)piStack_110[0x10c];
        iVar46 = (int)(short)piStack_110[0x104];
        iVar47 = (int)(short)piStack_110[0x127];
        uVar45 = uVar44 * 0x40000000;
        iVar31 = (int)(short)piStack_110[0x11f];
        iVar22 = ((int)(uVar44 | (iVar64 + iVar24 + iVar27 + iVar22 + (iVar52 * 0xd +
                                                                       (iVar52 * 0x7fc5 >> 0x10) >>
                                                                      0x10)) * 0x20000) >> 0x10) *
                 0x4000 + ((uVar44 & 0xffff) >> 2);
        iVar24 = (int)(short)piStack_110[0x117];
        sVar7 = (short)piStack_110[0x10f];
        uVar61 = uVar45 + uVar36;
        sVar3 = (short)piStack_110[0x107];
        uVar44 = uVar61 + uVar38;
        if (~uVar38 <= uVar61) {
          iVar23 = iVar23 + 1;
        }
        iVar27 = iVar21 * 0xe2a7 + uVar43 * 0x187d;
        if (~uVar36 <= uVar45) {
          iVar18 = iVar18 + 1;
        }
        iVar52 = (int)(short)piStack_110[0x123];
        uVar36 = uVar43 * 0xe2a7 + iVar27 * 0x10000;
        iVar27 = iVar21 * 0x187d + ((int)(iVar27 + (uVar43 * 0xe2a7 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar44) {
          iVar27 = iVar27 + 1;
        }
        iVar18 = iVar18 + iVar22;
        iVar65 = (int)((uVar36 + uVar44 >> 0x1d | (iVar23 + iVar18 + iVar27) * 8) + 1) >> 1;
        iVar64 = iVar32 * 0x2862 + uVar16 * -0x3b21;
        iVar23 = (int)(short)piStack_110[0x11b];
        iVar48 = iVar21 * 0x1d59 + uVar43 * -0x187e;
        iVar27 = (int)(short)piStack_110[0x103];
        uVar36 = uVar16 * 0x2862 + iVar64 * 0x10000;
        iVar64 = iVar32 * -0x3b21 + ((int)(iVar64 + (uVar16 * 0x2862 >> 0x10)) >> 0x10);
        uVar38 = uVar36 + uVar61;
        if (~uVar36 <= uVar61) {
          iVar64 = iVar64 + 1;
        }
        uVar36 = uVar43 * 0x1d59 + iVar48 * 0x10000;
        iVar48 = iVar21 * -0x187e + ((int)(iVar48 + (uVar43 * 0x1d59 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar38) {
          iVar48 = iVar48 + 1;
        }
        iVar18 = (int)((uVar36 + uVar38 >> 0x1d | (iVar48 + iVar64 + iVar18) * 8) + 1) >> 1;
        iVar64 = iVar20 * 0xc333 + uVar35 * -0x2d42;
        uVar36 = uVar35 * 0xc333 + iVar64 * 0x10000;
        iVar20 = iVar20 * -0x2d42 + ((int)(iVar64 + (uVar35 * 0xc333 >> 0x10)) >> 0x10);
        uVar35 = uVar45 + uVar36;
        if (~uVar36 <= uVar45) {
          iVar20 = iVar20 + 1;
        }
        iVar20 = iVar20 + iVar22;
        iVar22 = iVar32 * 0xe2a7 + uVar16 * 0x187d;
        uVar36 = uVar16 * 0xe2a7 + iVar22 * 0x10000;
        iVar22 = iVar32 * 0x187d + ((int)(iVar22 + (uVar16 * 0xe2a7 >> 0x10)) >> 0x10);
        uVar38 = uVar36 + uVar35;
        if (~uVar36 <= uVar35) {
          iVar22 = iVar22 + 1;
        }
        iVar64 = iVar21 * 0x2862 + uVar43 * -0x3b21;
        uVar36 = uVar43 * 0x2862 + iVar64 * 0x10000;
        iVar64 = iVar21 * -0x3b21 + ((int)(iVar64 + (uVar43 * 0x2862 >> 0x10)) >> 0x10);
        if (~uVar36 <= uVar38) {
          iVar64 = iVar64 + 1;
        }
        iVar64 = (int)((uVar36 + uVar38 >> 0x1d | (iVar64 + iVar22 + iVar20) * 8) + 1) >> 1;
        iVar22 = iVar32 * 0x1d59 + uVar16 * -0x187e;
        uVar36 = uVar16 * 0x1d59 + iVar22 * 0x10000;
        iVar32 = iVar32 * -0x187e + ((int)(iVar22 + (uVar16 * 0x1d59 >> 0x10)) >> 0x10);
        uVar16 = uVar36 + uVar35;
        if (~uVar36 <= uVar35) {
          iVar32 = iVar32 + 1;
        }
        iVar22 = iVar21 * 0xd79e + uVar43 * 0x3b20;
        uVar35 = uVar43 * 0xd79e + iVar22 * 0x10000;
        iVar21 = iVar21 * 0x3b20 + ((int)(iVar22 + (uVar43 * 0xd79e >> 0x10)) >> 0x10);
        if (~uVar35 <= uVar16) {
          iVar21 = iVar21 + 1;
        }
        iVar22 = (int)(short)piStack_110[0x113];
        iVar48 = (int)(short)piStack_110[0x128];
        iVar32 = (int)((uVar35 + uVar16 >> 0x1d | (iVar20 + iVar32 + iVar21) * 8) + 1) >> 1;
        uVar16 = sVar6 * 0x1130 + sVar6 * 0x94e0000;
        iVar21 = sVar6 * 0x94e + (sVar6 * 0x1130 >> 0x10) >> 0x10;
        uVar35 = iVar17 * 0x1d3973 + iVar34 * 0xfafa12;
        iVar20 = (iVar34 * 0xfa12 >> 0x10) + iVar34 * 0xfa >> 0x10;
        if ((uint)~(iVar34 * 0xfafa12) <= (uint)(iVar17 * 0x1d3973)) {
          iVar20 = iVar20 + 1;
        }
        if (~uVar16 <= uVar35) {
          iVar21 = iVar21 + 1;
        }
        uVar16 = uVar16 + uVar35;
        iVar34 = iVar40 * 0x91 + (iVar40 * 0x1f5d >> 0x10) >> 0x10;
        uVar35 = iVar40 * 0x911f5d + uVar16;
        if ((uint)~(iVar40 * 0x911f5d) <= uVar16) {
          iVar34 = iVar34 + 1;
        }
        iVar66 = (int)(short)piStack_110[0x10b];
        iVar67 = (int)(short)piStack_110[0x120];
        iVar40 = iVar33 * 0x22 + (iVar33 * 0x77a4 >> 0x10) >> 0x10;
        uVar16 = uVar35 + iVar33 * 0x2277a4;
        if ((uint)~(iVar33 * 0x2277a4) <= uVar35) {
          iVar40 = iVar40 + 1;
        }
        iVar37 = (int)(short)piStack_110[0x110];
        iVar33 = (iVar42 * 0x90b9 >> 0x10) + iVar42 * 2 >> 0x10;
        if ((uint)~(iVar42 * 0x290b9) <= uVar16) {
          iVar33 = iVar33 + 1;
        }
        uVar16 = iVar42 * 0x290b9 + uVar16;
        iVar42 = iVar49 * 0x83 + (iVar49 * 0x8dcb >> 0x10) >> 0x10;
        if ((uint)~(iVar49 * 0x838dcb) <= uVar16) {
          iVar42 = iVar42 + 1;
        }
        uVar16 = iVar49 * 0x838dcb + uVar16;
        iVar49 = iVar58 * 0x54f + (iVar58 * 0x9f50 >> 0x10) >> 0x10;
        if ((uint)~(iVar58 * 0x54f9f50) <= uVar16) {
          iVar49 = iVar49 + 1;
        }
        uVar16 = iVar58 * 0x54f9f50 + uVar16;
        iVar58 = iVar59 * -0x368 + (iVar59 * 0x9448 >> 0x10) >> 0x10;
        if ((uint)~(iVar59 * -0x3676bb8) <= uVar16) {
          iVar58 = iVar58 + 1;
        }
        uVar16 = iVar59 * -0x3676bb8 + uVar16;
        iVar59 = iVar60 * -0x3a + (iVar60 * 0xb3ca >> 0x10) >> 0x10;
        if ((uint)~(iVar60 * -0x394c36) <= uVar16) {
          iVar59 = iVar59 + 1;
        }
        uVar16 = iVar60 * -0x394c36 + uVar16 >> 0xf;
        iVar60 = iVar41 * -0x368 + (iVar41 * 0x9448 >> 0x10) >> 0x10;
        if ((uint)~(iVar41 * -0x3676bb8) <= (uint)(iVar10 * -0x394c36)) {
          iVar60 = iVar60 + 1;
        }
        uVar36 = iVar41 * -0x3676bb8 + iVar10 * -0x394c36;
        iVar41 = iVar12 * 0x54f + (iVar12 * 0x9f50 >> 0x10) >> 0x10;
        uVar35 = iVar12 * 0x54f9f50 + uVar36;
        if ((uint)~(iVar12 * 0x54f9f50) <= uVar36) {
          iVar41 = iVar41 + 1;
        }
        iVar12 = iVar13 * 0x83 + (iVar13 * 0x8dcb >> 0x10) >> 0x10;
        uVar36 = uVar35 + iVar13 * 0x838dcb;
        if ((uint)~(iVar13 * 0x838dcb) <= uVar35) {
          iVar12 = iVar12 + 1;
        }
        iVar57 = (int)(short)piStack_110[0x118];
        iVar13 = (iVar14 * 0x90b9 >> 0x10) + iVar14 * 2 >> 0x10;
        if ((uint)~(iVar14 * 0x290b9) <= uVar36) {
          iVar13 = iVar13 + 1;
        }
        iVar15 = iVar69 * 0x91 + (iVar69 * 0x1f5d >> 0x10) >> 0x10;
        if ((uint)~(iVar69 * 0x911f5d) <= (uint)(iVar68 * 0x2277a4)) {
          iVar15 = iVar15 + 1;
        }
        uVar43 = iVar69 * 0x911f5d + iVar68 * 0x2277a4;
        uVar35 = sVar8 * 0x1130 + sVar8 * 0x94e0000;
        iVar69 = sVar8 * 0x94e + (sVar8 * 0x1130 >> 0x10) >> 0x10;
        uVar38 = uVar35 + uVar43;
        if (~uVar35 <= uVar43) {
          iVar69 = iVar69 + 1;
        }
        uVar35 = iVar70 * 0xfafa12 + uVar38;
        iVar11 = (iVar70 * 0xfa12 >> 0x10) + iVar70 * 0xfa >> 0x10;
        if ((uint)~(iVar70 * 0xfafa12) <= uVar38) {
          iVar11 = iVar11 + 1;
        }
        iVar70 = iVar28 * 0x1d + (iVar28 * 0x3973 >> 0x10) >> 0x10;
        if ((uint)~(iVar28 * 0x1d3973) <= uVar35) {
          iVar70 = iVar70 + 1;
        }
        uVar38 = sVar4 * 0x7c5b + sVar4 * 0x1a0000;
        uVar35 = (iVar28 * 0x1d3973 + uVar35 >> 0xf |
                 (iVar11 + iVar15 + (iVar68 * 0x22 + (iVar68 * 0x77a4 >> 0x10) >> 0x10) + iVar69 +
                 iVar70) * 0x20000) -
                 (iVar14 * 0x290b9 + uVar36 >> 0xf |
                 (iVar13 + iVar60 + (iVar10 * -0x3a + (iVar10 * 0xb3ca >> 0x10) >> 0x10) + iVar41 +
                           iVar12) * 0x20000);
        uVar43 = sVar5 * 0x75b9 + sVar5 * -0x510000;
        iVar41 = sVar5 * -0x51 + (sVar5 * 0x75b9 >> 0x10) >> 0x10;
        uVar36 = uVar43 + uVar38;
        if (~uVar43 <= uVar38) {
          iVar41 = iVar41 + 1;
        }
        iVar60 = iVar26 * 0x887 + (iVar26 * 0x6780 >> 0x10) >> 0x10;
        if ((uint)~(iVar26 * 0x8876780) <= uVar36) {
          iVar60 = iVar60 + 1;
        }
        uVar36 = iVar26 * 0x8876780 + uVar36;
        iVar68 = iVar25 * 0x104 + (iVar25 * 0x9490 >> 0x10) >> 0x10;
        uVar38 = iVar25 * 0x1049490 + uVar36;
        if ((uint)~(iVar25 * 0x1049490) <= uVar36) {
          iVar68 = iVar68 + 1;
        }
        iVar69 = (int)(short)piStack_110[0x108];
        piStack_110 = piStack_110 + 4;
        iVar25 = iVar46 * 0x12 + (iVar46 * 0xad31 >> 0x10) >> 0x10;
        if ((uint)~(iVar46 * 0x12ad31) <= uVar38) {
          iVar25 = iVar25 + 1;
        }
        iVar70 = iVar23 * -0x1ac + (iVar23 * 0x373f >> 0x10) >> 0x10;
        uVar36 = sVar3 * 0x7c5b + sVar3 * 0x1a0000;
        iVar12 = (iVar66 * 0xd9c6 >> 0x10) + iVar66 * 0xd0 >> 0x10;
        iVar28 = (sVar3 * 0x7c5b >> 0x10) + sVar3 * 0x1a >> 0x10;
        iVar10 = (iVar67 * 0xd9c6 >> 0x10) + iVar67 * 0xd0 >> 0x10;
        if ((uint)~(iVar23 * -0x1abc8c1) <= (uint)(iVar52 * -0x2edf7)) {
          iVar70 = iVar70 + 1;
        }
        uVar45 = iVar23 * -0x1abc8c1 + iVar52 * -0x2edf7;
        iVar26 = iVar31 * 0x104 + (iVar31 * 0x9490 >> 0x10) >> 0x10;
        iVar15 = iVar22 * 0x71d + (iVar22 * 0xd8b8 >> 0x10) >> 0x10;
        iVar23 = iVar27 * 9 + (iVar27 * 0x163f >> 0x10) >> 0x10;
        uVar43 = sVar7 * 0x75b9 + sVar7 * -0x510000;
        iVar11 = iVar24 * 0x887 + (iVar24 * 0x6780 >> 0x10) >> 0x10;
        iVar14 = sVar7 * -0x51 + (sVar7 * 0x75b9 >> 0x10) >> 0x10;
        iVar13 = iVar57 * 0x71d + (iVar57 * 0xd8b8 >> 0x10) >> 0x10;
        uVar44 = iVar47 * 0x12ad31 + iVar31 * 0x1049490;
        uVar61 = iVar22 * 0x71dd8b8 + uVar45;
        if ((uint)~(iVar22 * 0x71dd8b8) <= uVar45) {
          iVar15 = iVar15 + 1;
        }
        if ((uint)~(iVar31 * 0x1049490) <= (uint)(iVar47 * 0x12ad31)) {
          iVar26 = iVar26 + 1;
        }
        uVar50 = uVar61 + iVar66 * 0xd0d9c6;
        uVar45 = uVar44 + iVar24 * 0x8876780;
        if ((uint)~(iVar66 * 0xd0d9c6) <= uVar61) {
          iVar12 = iVar12 + 1;
        }
        uVar61 = uVar43 + uVar45;
        if ((uint)~(iVar27 * 0x9163f) <= uVar50) {
          iVar23 = iVar23 + 1;
        }
        if ((uint)~(iVar24 * 0x8876780) <= uVar44) {
          iVar11 = iVar11 + 1;
        }
        iVar22 = iVar37 * -0x1ac + (iVar37 * 0x373f >> 0x10) >> 0x10;
        if (~uVar43 <= uVar45) {
          iVar14 = iVar14 + 1;
        }
        if (~uVar36 <= uVar61) {
          iVar28 = iVar28 + 1;
        }
        if ((uint)~(iVar67 * 0xd0d9c6) <= (uint)(iVar48 * 0x9163f)) {
          iVar10 = iVar10 + 1;
        }
        uVar43 = uVar16 & 0xffff;
        iVar24 = iVar69 * -3 + (iVar69 * 0x1209 >> 0x10) >> 0x10;
        uVar45 = iVar48 * 0x9163f + iVar67 * 0xd0d9c6;
        uVar44 = iVar57 * 0x71dd8b8 + uVar45;
        if ((uint)~(iVar57 * 0x71dd8b8) <= uVar45) {
          iVar13 = iVar13 + 1;
        }
        if ((uint)~(iVar37 * -0x1abc8c1) <= uVar44) {
          iVar22 = iVar22 + 1;
        }
        uVar44 = iVar37 * -0x1abc8c1 + uVar44;
        uVar45 = uVar35 & 0xffff;
        if ((uint)~(iVar69 * -0x2edf7) <= uVar44) {
          iVar24 = iVar24 + 1;
        }
        uVar36 = (uVar61 + uVar36 >> 0xf |
                 (iVar26 + (iVar47 * 0x12 + (iVar47 * 0xad31 >> 0x10) >> 0x10) + iVar11 + iVar14 +
                 iVar28) * 0x20000) +
                 (iVar69 * -0x2edf7 + uVar44 >> 0xf |
                 (iVar13 + iVar10 + (iVar48 * 9 + (iVar48 * 0x163f >> 0x10) >> 0x10) + iVar22 +
                 iVar24) * 0x20000);
        iVar24 = (int)(uVar16 | (iVar58 + iVar49 + iVar42 + iVar33 + iVar40 + iVar21 + iVar20 + (
                                                  iVar17 * 0x1d + (iVar17 * 0x3973 >> 0x10) >> 0x10)
                                                  + iVar34 + iVar59) * 0x20000) >> 0x10;
        uVar44 = uVar36 & 0xffff;
        iVar33 = (int)uVar35 >> 0x10;
        iVar20 = (int)uVar36 >> 0x10;
        uVar16 = (iVar46 * 0x12ad31 + uVar38 >> 0xf |
                 (iVar25 + iVar68 + iVar60 + iVar41 + ((sVar4 * 0x7c5b >> 0x10) + sVar4 * 0x1a >>
                                                      0x10)) * 0x20000) -
                 (uVar50 + iVar27 * 0x9163f >> 0xf |
                 (iVar12 + iVar15 + iVar70 + (iVar52 * -3 + (iVar52 * 0x1209 >> 0x10) >> 0x10) +
                 iVar23) * 0x20000);
        uVar35 = uVar16 & 0xffff;
        iVar17 = (int)uVar16 >> 0x10;
        iVar27 = uVar44 * 0x3ec5 + iVar20 * 0x2fa0;
        iVar22 = iVar20 * 0x7673 + uVar44 * 0x238e;
        iVar21 = iVar20 * 0xcc52 + uVar44 * 0x3536;
        iVar34 = iVar20 * 0x5c1e + uVar44 * 0xc7c;
        iVar23 = iVar24 * 0xcc52 + uVar43 * 0x3536;
        iVar25 = iVar33 * 0x7673 + uVar45 * 0x238e;
        uVar16 = uVar43 * 0xcc52 + iVar23 * 0x10000;
        iVar40 = iVar24 * 0xd060 + uVar43 * -0x3ec6;
        uVar36 = uVar44 * 0x2fa0 + iVar27 * 0x10000;
        iVar27 = iVar20 * 0x3ec5 + ((int)(iVar27 + (uVar44 * 0x2fa0 >> 0x10)) >> 0x10);
        iVar41 = iVar33 * 0x5c1e + uVar45 * 0xc7c;
        if (~uVar36 <= uVar16) {
          iVar27 = iVar27 + 1;
        }
        uVar36 = uVar36 + uVar16;
        iVar42 = iVar24 * 0xa3e2 + uVar43 * -0xc7d;
        uVar16 = uVar45 * 0x7673 + iVar25 * 0x10000;
        iVar25 = iVar33 * 0x238e + ((int)(iVar25 + (uVar45 * 0x7673 >> 0x10)) >> 0x10);
        uVar38 = uVar16 + uVar36;
        if (~uVar16 <= uVar36) {
          iVar25 = iVar25 + 1;
        }
        iVar58 = iVar33 * 0xd060 + uVar45 * -0x3ec6;
        iVar59 = iVar33 * 0xcc52 + uVar45 * 0x3536;
        iVar49 = iVar17 * 0x5c1e + uVar35 * 0xc7c;
        iVar60 = iVar17 * 0xcc52 + uVar35 * 0x3536;
        uVar16 = uVar35 * 0x5c1e + iVar49 * 0x10000;
        iVar68 = iVar17 * 0xd060 + uVar35 * -0x3ec6;
        iVar49 = iVar17 * 0xc7c + ((int)(iVar49 + (uVar35 * 0x5c1e >> 0x10)) >> 0x10);
        if (~uVar16 <= uVar38) {
          iVar49 = iVar49 + 1;
        }
        uVar36 = uVar44 * 0x7673 + iVar22 * 0x10000;
        iVar23 = (int)((uVar38 + uVar16 >> 0x1d |
                       (iVar24 * 0x3536 + ((int)(iVar23 + (uVar43 * 0xcc52 >> 0x10)) >> 0x10) +
                        iVar27 + iVar25 + iVar49) * 8) + 1) >> 1;
        iVar22 = iVar20 * 0x238e + ((int)(iVar22 + (uVar44 * 0x7673 >> 0x10)) >> 0x10);
        iVar25 = iVar24 * 0x898d + uVar43 * -0x238f;
        iVar27 = iVar17 * 0x898d + uVar35 * -0x238f;
        piStack_e4[2] = iVar65 + iVar23;
        piStack_e4[9] = iVar65 - iVar23;
        uVar16 = uVar44 * 0xcc52 + iVar21 * 0x10000;
        uVar61 = uVar43 * 0xd060 + iVar40 * 0x10000;
        uVar38 = uVar61 + uVar36;
        if (~uVar36 <= uVar61) {
          iVar22 = iVar22 + 1;
        }
        uVar51 = uVar44 * 0x5c1e + iVar34 * 0x10000;
        uVar36 = uVar45 * 0x5c1e + iVar41 * 0x10000;
        uVar61 = uVar43 * 0xa3e2 + iVar42 * 0x10000;
        iVar21 = iVar20 * 0x3536 + ((int)(iVar21 + (uVar44 * 0xcc52 >> 0x10)) >> 0x10);
        uVar50 = uVar43 * 0x898d + iVar25 * 0x10000;
        uVar71 = uVar16 + uVar61;
        if (~uVar16 <= uVar61) {
          iVar21 = iVar21 + 1;
        }
        uVar72 = uVar45 * 0xd060 + iVar58 * 0x10000;
        uVar53 = uVar51 + uVar50;
        iVar49 = iVar20 * 0xc7c + ((int)(iVar34 + (uVar44 * 0x5c1e >> 0x10)) >> 0x10);
        uVar61 = uVar45 * 0xcc52 + iVar59 * 0x10000;
        uVar44 = uVar35 * 0xcc52 + iVar60 * 0x10000;
        iVar34 = iVar33 * 0xc7c + ((int)(iVar41 + (uVar45 * 0x5c1e >> 0x10)) >> 0x10);
        uVar16 = uVar36 + uVar38;
        iVar20 = iVar33 * -0x3ec6 + ((int)(iVar58 + (uVar45 * 0xd060 >> 0x10)) >> 0x10);
        uVar29 = uVar35 * 0x898d + iVar27 * 0x10000;
        iVar23 = iVar33 * 0x3536 + ((int)(iVar59 + (uVar45 * 0xcc52 >> 0x10)) >> 0x10);
        uVar45 = uVar35 * 0xd060 + iVar68 * 0x10000;
        iVar33 = iVar17 * 0x3536 + ((int)(iVar60 + (uVar35 * 0xcc52 >> 0x10)) >> 0x10);
        iVar27 = iVar17 * -0x238f + ((int)(iVar27 + (uVar35 * 0x898d >> 0x10)) >> 0x10);
        iVar17 = iVar17 * -0x3ec6 + ((int)(iVar68 + (uVar35 * 0xd060 >> 0x10)) >> 0x10);
        uVar35 = uVar71 + uVar72;
        if (~uVar51 <= uVar50) {
          iVar49 = iVar49 + 1;
        }
        uVar50 = uVar61 + uVar53;
        if (~uVar36 <= uVar38) {
          iVar34 = iVar34 + 1;
        }
        if (~uVar72 <= uVar71) {
          iVar20 = iVar20 + 1;
        }
        if (~uVar61 <= uVar53) {
          iVar23 = iVar23 + 1;
        }
        if (~uVar44 <= uVar16) {
          iVar33 = iVar33 + 1;
        }
        if (~uVar29 <= uVar35) {
          iVar27 = iVar27 + 1;
        }
        if (~uVar45 <= uVar50) {
          iVar17 = iVar17 + 1;
        }
        iVar22 = (int)((uVar44 + uVar16 >> 0x1d |
                       (iVar33 + iVar34 + iVar24 * -0x3ec6 +
                                          ((int)(iVar40 + (uVar43 * 0xd060 >> 0x10)) >> 0x10) +
                                          iVar22) * 8) + 1) >> 1;
        iVar17 = (int)((uVar45 + uVar50 >> 0x1d |
                       (iVar23 + iVar49 + iVar24 * -0x238f +
                                          ((int)(iVar25 + (uVar43 * 0x898d >> 0x10)) >> 0x10) +
                       iVar17) * 8) + 1) >> 1;
        piStack_e4[4] = iVar32 + iVar22;
        iVar20 = (int)((uVar29 + uVar35 >> 0x1d |
                       (iVar24 * -0xc7d + ((int)(iVar42 + (uVar43 * 0xa3e2 >> 0x10)) >> 0x10) +
                        iVar21 + iVar20 + iVar27) * 8) + 1) >> 1;
        piStack_e4[5] = iVar18 + iVar17;
        piStack_e4[7] = iVar32 - iVar22;
        piStack_e4[3] = iVar64 + iVar20;
        piStack_e4[8] = iVar64 - iVar20;
        piStack_e4[6] = iVar18 - iVar17;
        piStack_e4 = piStack_e4 + 0x10;
      } while (iStack_ac < (int)(uint)*(byte *)((int)param_1 + 0x771));
      if (iVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      __dest = param_1 + 0x102;
      __n = 0x90;
      param_1 = param_1 + (uint)*(byte *)((int)param_1 + 0x771) * 4 + 0x102;
    }
LAB_000e2484:
    memmove(__dest,param_1,__n);
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0x771);
  bVar2 = *(byte *)((int)param_1 + 0x773);
  iVar32 = *param_1;
  uVar16 = (uint)(bVar2 >> 1);
  uStack_60 = 0;
  piStack_5c = param_1;
  piStack_58 = param_1;
  do {
    piStack_130 = piStack_5c;
    piStack_c8 = piStack_58;
    iVar20 = (uStack_60 << uVar16) * 4;
    uStack_10c = 0;
    psStack_d0 = (short *)(iVar32 + (uStack_60 << uVar16) * 8);
    psStack_cc = (short *)(iVar32 + ((1 << uVar16) + iVar20) * 2);
    puStack_c4 = (undefined2 *)(iVar32 + (iVar20 + (3 << uVar16)) * 2);
    psStack_c0 = (short *)(iVar32 + ((2 << uVar16) + iVar20) * 2);
    do {
      sVar6 = *psStack_d0;
      iVar33 = (int)*(short *)((int)piStack_130 + 0x50e);
      iVar68 = (int)*(short *)((int)piStack_130 + 0x512);
      *(short *)((int)piStack_130 + 0x4fe) = sVar6;
      iVar58 = (int)*(short *)((int)piStack_130 + 0x516);
      iVar49 = (int)*(short *)((int)piStack_130 + 0x50a);
      sVar7 = *psStack_cc;
      *(short *)(piStack_130 + 0x13f) = sVar7;
      iVar21 = (int)sVar6;
      sVar8 = *psStack_c0;
      sVar6 = *(short *)((int)piStack_130 + 0x51a);
      iVar17 = (int)*(short *)((int)piStack_130 + 0x52a);
      *(short *)((int)piStack_130 + 0x4fa) = sVar8;
      iVar27 = (int)sVar8;
      iVar18 = (int)*(short *)((int)piStack_130 + 0x53a);
      *(undefined2 *)(piStack_130 + 0x13e) = *puStack_c4;
      iVar40 = (int)*(short *)((int)piStack_130 + 0x52e);
      sVar8 = *(short *)((int)piStack_130 + 0x51e);
      iVar41 = (int)*(short *)((int)piStack_130 + 0x53e);
      iVar42 = (int)*(short *)((int)piStack_130 + 0x502);
      sVar4 = *(short *)((int)piStack_130 + 0x522);
      iVar22 = (int)*(short *)((int)piStack_130 + 0x532);
      iVar69 = (int)*(short *)((int)piStack_130 + 0x542);
      iVar70 = (int)*(short *)((int)piStack_130 + 0x506);
      sVar5 = *(short *)((int)piStack_130 + 0x526);
      iVar23 = (int)*(short *)((int)piStack_130 + 0x536);
      iVar24 = (int)*(short *)((int)piStack_130 + 0x546);
      iVar25 = (int)(short)piStack_130[0x143];
      iVar34 = (int)(short)piStack_130[0x147];
      iVar59 = (int)(short)piStack_130[0x14b];
      uVar35 = (int)(short)piStack_130[0x140] + (int)(short)piStack_130[0x150];
      iVar20 = (iVar49 * 0xdd52 >> 0x10) + iVar49 * 0x14e >> 0x10;
      iVar60 = (int)(short)piStack_130[0x14f];
      uVar36 = (int)(short)piStack_130[0x146] - (int)(short)piStack_130[0x14a];
      if ((uint)~(iVar49 * 0x14edd52) <= (uint)(iVar27 * 0x8ca73)) {
        iVar20 = iVar20 + 1;
      }
      uVar38 = iVar49 * 0x14edd52 + iVar27 * 0x8ca73;
      uVar43 = sVar6 * 0xae48 + sVar6 * 0xc7a0000;
      iVar49 = sVar6 * 0xc7a + (sVar6 * 0xae48 >> 0x10) >> 0x10;
      uVar44 = uVar43 + uVar38;
      if (~uVar43 <= uVar38) {
        iVar49 = iVar49 + 1;
      }
      uVar43 = (int)(short)piStack_130[0x142] - (int)(short)piStack_130[0x14e];
      iVar28 = iVar17 * -0x4f9 + (iVar17 * 0xd79b >> 0x10) >> 0x10;
      uVar38 = iVar17 * -0x4f82865 + uVar44;
      if ((uint)~(iVar17 * -0x4f82865) <= uVar44) {
        iVar28 = iVar28 + 1;
      }
      iVar17 = iVar33 * 0x20f + (iVar33 * 0x7720 >> 0x10) >> 0x10;
      iVar10 = iVar18 * -0x33 + (iVar18 * 0xdcea >> 0x10) >> 0x10;
      uVar44 = uVar36 & 0xffff;
      sVar6 = (short)piStack_130[0x148];
      if ((uint)~(iVar18 * -0x322316) <= uVar38) {
        iVar10 = iVar10 + 1;
      }
      uVar38 = iVar18 * -0x322316 + uVar38 >> 0xf;
      uVar45 = uVar35 & 0xffff;
      iVar18 = (int)uVar43 >> 0x10;
      iVar12 = (int)uVar36 >> 0x10;
      uVar43 = uVar43 & 0xffff;
      iVar13 = (int)uVar35 >> 0x10;
      uVar61 = uVar38 & 0xffff;
      iVar27 = (int)(uVar38 | (iVar10 + iVar28 + iVar49 + iVar20 + ((iVar27 * 0xca73 >> 0x10) +
                                                                    iVar27 * 8 >> 0x10)) * 0x20000)
               >> 0x10;
      iVar49 = (int)(short)piStack_130[0x14c] + (int)(short)piStack_130[0x144];
      piStack_130 = piStack_130 + 0x68;
      uStack_10c = uStack_10c + 1;
      uVar36 = uVar44 * 0x8f69;
      iVar20 = iVar27 * 0xd79e + uVar61 * 0x3b20;
      uVar38 = uVar61 * 0xd79e + iVar20 * 0x10000;
      uVar35 = iVar33 * 0x20f7720 + iVar21 * 0x2cca02;
      if ((uint)~(iVar33 * 0x20f7720) <= (uint)(iVar21 * 0x2cca02)) {
        iVar17 = iVar17 + 1;
      }
      uVar50 = sVar8 * 0x7929 + sVar8 * 0x12090000;
      iVar28 = sVar8 * 0x1209 + (sVar8 * 0x7929 >> 0x10) >> 0x10;
      iVar33 = iVar40 * 100 + (iVar40 * 0x795e >> 0x10) >> 0x10;
      uVar51 = uVar50 + uVar35;
      if (~uVar50 <= uVar35) {
        iVar28 = iVar28 + 1;
      }
      uVar35 = iVar40 * 0x64795e + uVar51;
      if ((uint)~(iVar40 * 0x64795e) <= uVar51) {
        iVar33 = iVar33 + 1;
      }
      iVar40 = iVar41 * 0x3f + (iVar41 * 0xc473 >> 0x10) >> 0x10;
      if ((uint)~(iVar41 * 0x3fc473) <= uVar35) {
        iVar40 = iVar40 + 1;
      }
      uVar35 = iVar41 * 0x3fc473 + uVar35 >> 0xf;
      iVar17 = (int)(uVar35 | (iVar40 + iVar33 + iVar17 + ((iVar21 * 0xca02 >> 0x10) + iVar21 * 0x2c
                                                          >> 0x10) + iVar28) * 0x20000) >> 0x10;
      uVar35 = uVar35 & 0xffff;
      iVar21 = iVar17 * 0xd79e + uVar35 * 0x3b20;
      uVar71 = uVar43 * 0xcfa3;
      uVar50 = uVar35 * 0xd79e + iVar21 * 0x10000;
      iVar21 = iVar17 * 0x3b20 + ((int)(iVar21 + (uVar35 * 0xd79e >> 0x10)) >> 0x10);
      uVar51 = uVar50 + uVar38;
      if (~uVar50 <= uVar38) {
        iVar21 = iVar21 + 1;
      }
      iVar33 = iVar68 * 100 + (iVar68 * 0x795e >> 0x10) >> 0x10;
      uVar38 = iVar68 * 0x64795e + iVar42 * 0x3fc473;
      if ((uint)~(iVar68 * 0x64795e) <= (uint)(iVar42 * 0x3fc473)) {
        iVar33 = iVar33 + 1;
      }
      iVar68 = uVar44 * 0x8ad + iVar12 * 0x8f69;
      uVar50 = sVar4 * 0x7929 + sVar4 * 0x12090000;
      iVar41 = iVar22 * 0x20f + (iVar22 * 0x7720 >> 0x10) >> 0x10;
      iVar40 = sVar4 * 0x1209 + (sVar4 * 0x7929 >> 0x10) >> 0x10;
      uVar29 = uVar50 + uVar38;
      uVar44 = iVar22 * 0x20f7720 + uVar29;
      if ((uint)~(iVar22 * 0x20f7720) <= uVar29) {
        iVar41 = iVar41 + 1;
      }
      if (~uVar50 <= uVar38) {
        iVar40 = iVar40 + 1;
      }
      iVar22 = (iVar69 * 0xca02 >> 0x10) + iVar69 * 0x2c >> 0x10;
      uVar38 = iVar69 * 0x2cca02 + uVar44 >> 0xf;
      if ((uint)~(iVar69 * 0x2cca02) <= uVar44) {
        iVar22 = iVar22 + 1;
      }
      uVar44 = uVar38 & 0xffff;
      iVar41 = (int)(uVar38 | (iVar41 + iVar33 + (iVar42 * 0x3f + (iVar42 * 0xc473 >> 0x10) >> 0x10)
                                        + iVar40 + iVar22) * 0x20000) >> 0x10;
      uVar50 = uVar45 * 0xde64;
      iVar69 = iVar13 * 0xde64 + uVar45 * 0x3e;
      iVar22 = iVar58 * -0x4f9 + (iVar58 * 0xd79b >> 0x10) >> 0x10;
      iVar28 = uVar43 * 0xb2 + iVar18 * 0xcfa3;
      iVar42 = (iVar23 * 0xdd52 >> 0x10) + iVar23 * 0x14e >> 0x10;
      uVar38 = sVar5 * 0xae48 + sVar5 * 0xc7a0000;
      iVar33 = sVar5 * 0xc7a + (sVar5 * 0xae48 >> 0x10) >> 0x10;
      iVar40 = (iVar24 * 0xca73 >> 0x10) + iVar24 * 8 >> 0x10;
      if ((uint)~(iVar58 * -0x4f82865) <= (uint)(iVar70 * -0x322316)) {
        iVar22 = iVar22 + 1;
      }
      iVar52 = iVar41 * 0xe2a7 + uVar44 * 0x187d;
      uVar43 = iVar70 * -0x322316 + iVar58 * -0x4f82865;
      iVar10 = iVar49 * 0x1a7 + (iVar49 * 0xf716 >> 0x10) >> 0x10;
      uVar29 = uVar44 * 0xe2a7 + iVar52 * 0x10000;
      iVar58 = iVar41 * 0x187d + ((int)(iVar52 + (uVar44 * 0xe2a7 >> 0x10)) >> 0x10);
      uVar72 = uVar36 + iVar68 * 0x10000;
      iVar68 = iVar12 * 0x8ad + ((int)(iVar68 + (uVar36 >> 0x10)) >> 0x10);
      uVar45 = uVar50 + iVar69 * 0x10000;
      uVar36 = sVar6 * 0xff9 + sVar6 * 0x12d60000;
      iVar12 = sVar6 * 0x12d6 + (sVar6 * 0xff9 >> 0x10) >> 0x10;
      uVar53 = uVar29 + uVar51;
      if (~uVar29 <= uVar51) {
        iVar58 = iVar58 + 1;
      }
      uVar51 = uVar38 + uVar43;
      if (~uVar38 <= uVar43) {
        iVar33 = iVar33 + 1;
      }
      uVar38 = uVar51 + iVar23 * 0x14edd52;
      if ((uint)~(iVar23 * 0x14edd52) <= uVar51) {
        iVar42 = iVar42 + 1;
      }
      uVar43 = iVar24 * 0x8ca73 + uVar38 >> 0xf;
      if ((uint)~(iVar24 * 0x8ca73) <= uVar38) {
        iVar40 = iVar40 + 1;
      }
      uVar38 = uVar45 + iVar49 * 0x1a7f716;
      iVar22 = (int)(uVar43 | (iVar42 + iVar33 + iVar22 + (iVar70 * -0x33 +
                                                           (iVar70 * 0xdcea >> 0x10) >> 0x10) +
                              iVar40) * 0x20000) >> 0x10;
      uVar43 = uVar43 & 0xffff;
      uVar51 = uVar71 + iVar28 * 0x10000;
      if ((uint)~(iVar49 * 0x1a7f716) <= uVar45) {
        iVar10 = iVar10 + 1;
      }
      iVar23 = iVar25 * 0x1d9 + (iVar25 * 0x19a1 >> 0x10) >> 0x10;
      uVar45 = uVar72 + uVar51 >> 0xf;
      if (~uVar72 <= uVar51) {
        iVar68 = iVar68 + 1;
      }
      uVar51 = uVar36 + uVar38 >> 0xf;
      if (~uVar36 <= uVar38) {
        iVar12 = iVar12 + 1;
      }
      uVar36 = sVar7 * 0x716a + sVar7 * 0x180000;
      iVar33 = (iVar34 * 0xe523 >> 0x10) + iVar34 * 0xfc8 >> 0x10;
      iVar24 = iVar60 * 0x1e + (iVar60 * 0x91ce >> 0x10) >> 0x10;
      iVar40 = iVar59 * -0x1d9 + (iVar59 * 0xc8ea >> 0x10) >> 0x10;
      if ((uint)~(iVar25 * 0x1d919a1) <= uVar36) {
        iVar23 = iVar23 + 1;
      }
      uVar36 = iVar25 * 0x1d919a1 + uVar36;
      uVar29 = uVar45 & 0xffff;
      iVar18 = (int)(uVar45 | (iVar68 + iVar18 * 0xb2 + ((int)(iVar28 + (uVar71 >> 0x10)) >> 0x10))
                              * 0x20000) >> 0x10;
      uVar38 = uVar51 & 0xffff;
      iVar25 = (int)(uVar51 | (iVar10 + iVar13 * 0x3e + ((int)(iVar69 + (uVar50 >> 0x10)) >> 0x10) +
                              iVar12) * 0x20000) >> 0x10;
      if ((uint)~(iVar34 * 0xfc8e523) <= uVar36) {
        iVar33 = iVar33 + 1;
      }
      uVar36 = iVar34 * 0xfc8e523 + uVar36;
      if ((uint)~(iVar59 * -0x1d83716) <= uVar36) {
        iVar40 = iVar40 + 1;
      }
      uVar36 = iVar59 * -0x1d83716 + uVar36;
      if ((uint)~(iVar60 * 0x1e91ce) <= uVar36) {
        iVar24 = iVar24 + 1;
      }
      uVar36 = iVar60 * 0x1e91ce + uVar36 >> 0xf;
      iVar34 = iVar22 * 0x1d59 + uVar43 * -0x187e;
      uVar45 = uVar43 * 0x1d59 + iVar34 * 0x10000;
      iVar34 = iVar22 * -0x187e + ((int)(iVar34 + (uVar43 * 0x1d59 >> 0x10)) >> 0x10);
      iVar49 = iVar27 * 0xe2a7 + uVar61 * 0x187d;
      iVar42 = iVar18 * 0x3ccd + uVar29 * 0x2d41;
      if (~uVar45 <= uVar53) {
        iVar34 = iVar34 + 1;
      }
      uVar51 = uVar61 * 0xe2a7 + iVar49 * 0x10000;
      iVar49 = iVar27 * 0x187d + ((int)(iVar49 + (uVar61 * 0xe2a7 >> 0x10)) >> 0x10);
      uVar50 = uVar29 * 0x3ccd + iVar42 * 0x10000;
      uVar71 = uVar36 * 0x40000000;
      iVar23 = ((int)(uVar36 | (iVar23 + (sVar7 * 0x18 + (sVar7 * 0x716a >> 0x10) >> 0x10) + iVar33
                                + iVar40 + iVar24) * 0x20000) >> 0x10) * 0x4000 +
               ((uVar36 & 0xffff) >> 2);
      iVar33 = iVar18 * 0xc333 + uVar29 * -0x2d42;
      iVar21 = (int)((uVar45 + uVar53 >> 0x1d |
                     (iVar27 * 0x3b20 + ((int)(iVar20 + (uVar61 * 0xd79e >> 0x10)) >> 0x10) + iVar21
                      + iVar58 + iVar34) * 8) + 1) >> 1;
      iVar24 = iVar25 * 0x3ccd + uVar38 * 0x2d41;
      uVar36 = uVar29 * 0xc333 + iVar33 * 0x10000;
      iVar20 = iVar23;
      if (~uVar71 <= uVar50) {
        iVar20 = iVar23 + 1;
      }
      if (~uVar71 <= uVar36) {
        iVar23 = iVar23 + 1;
      }
      iVar27 = iVar18 * 0x2d41 + ((int)(iVar42 + (uVar29 * 0x3ccd >> 0x10)) >> 0x10);
      iVar18 = iVar18 * -0x2d42 + ((int)(iVar33 + (uVar29 * 0xc333 >> 0x10)) >> 0x10);
      if (uVar50 == 0xffffffff) {
        iVar27 = iVar27 + 1;
      }
      if (uVar36 == 0xffffffff) {
        iVar18 = iVar18 + 1;
      }
      uVar45 = uVar38 * 0x3ccd + iVar24 * 0x10000;
      iVar24 = iVar25 * 0x2d41 + ((int)(iVar24 + (uVar38 * 0x3ccd >> 0x10)) >> 0x10);
      if (~uVar45 <= uVar50 + uVar71) {
        iVar24 = iVar24 + 1;
      }
      iVar33 = iVar25 * 0xc333 + uVar38 * -0x2d42;
      iVar24 = (int)((uVar45 + uVar50 + uVar71 >> 0x1d | (iVar27 + iVar20 + iVar24) * 8) + 1) >> 1;
      iVar20 = iVar17 * 0xe2a7 + uVar35 * 0x187d;
      uVar45 = uVar38 * 0xc333 + iVar33 * 0x10000;
      iVar33 = iVar25 * -0x2d42 + ((int)(iVar33 + (uVar38 * 0xc333 >> 0x10)) >> 0x10);
      iVar27 = iVar41 * 0x2862 + uVar44 * -0x3b21;
      uVar38 = uVar35 * 0xe2a7 + iVar20 * 0x10000;
      uVar61 = uVar44 * 0x2862 + iVar27 * 0x10000;
      iVar25 = iVar17 * 0x187d + ((int)(iVar20 + (uVar35 * 0xe2a7 >> 0x10)) >> 0x10);
      iVar17 = iVar41 * -0x3b21 + ((int)(iVar27 + (uVar44 * 0x2862 >> 0x10)) >> 0x10);
      iVar20 = iVar22 * 0xd79e + uVar43 * 0x3b20;
      if (~uVar45 <= uVar71 + uVar36) {
        iVar33 = iVar33 + 1;
      }
      uVar44 = uVar38 + uVar51;
      uVar35 = uVar43 * 0xd79e + iVar20 * 0x10000;
      uVar50 = uVar61 + uVar44;
      if (uVar51 == 0xffffffff) {
        iVar49 = iVar49 + 1;
      }
      if (~uVar38 <= uVar51) {
        iVar25 = iVar25 + 1;
      }
      if (~uVar61 <= uVar44) {
        iVar17 = iVar17 + 1;
      }
      iVar20 = iVar22 * 0x3b20 + ((int)(iVar20 + (uVar43 * 0xd79e >> 0x10)) >> 0x10);
      if (~uVar35 <= uVar50) {
        iVar20 = iVar20 + 1;
      }
      iVar20 = (int)((uVar35 + uVar50 >> 0x1d | (iVar25 + iVar49 + iVar17 + iVar20) * 8) + 1) >> 1;
      piStack_c8[2] = iVar24 + iVar21;
      iVar17 = (int)((uVar45 + uVar71 + uVar36 >> 0x1d | (iVar33 + iVar18 + iVar23) * 8) + 1) >> 1;
      piStack_c8[5] = iVar24 - iVar21;
      piStack_c8[3] = iVar17 + iVar20;
      piStack_c8[4] = iVar17 - iVar20;
      psStack_d0 = psStack_d0 + 1;
      psStack_cc = psStack_cc + 1;
      piStack_c8 = piStack_c8 + 8;
      puStack_c4 = puStack_c4 + 1;
      psStack_c0 = psStack_c0 + 1;
    } while (uStack_10c < bVar2);
    piStack_5c = piStack_5c + -2;
    uStack_60 = uStack_60 + 1;
    piStack_58 = piStack_58 + 0x10;
  } while (uStack_60 < bVar1);
  memmove(param_1 + 0x140,param_1 + uStack_60 * -2 + 0x140,0x90);
  if (*(char *)((int)param_1 + 0x773) == '\x02') {
    if (iVar9 == __stack_chk_guard) {
      __dest = param_1 + 0x1a8;
      param_1 = param_1 + uStack_60 * -2 + 0x1a8;
      __n = 0x90;
      goto LAB_000e2484;
    }
  }
  else if (iVar9 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
