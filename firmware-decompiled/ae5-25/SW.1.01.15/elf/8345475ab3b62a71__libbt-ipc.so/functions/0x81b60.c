// 功能：执行 AEC 单帧核心处理：从环形缓冲取近端/远端谱，完成延迟估计、回声谱分析、非线性抑制与输出回写。
// 名称：FUN_00081b60
// 地址：0x81b60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00081b60(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  int iVar12;
  float *pfVar13;
  undefined1 *puVar14;
  float *pfVar15;
  RingBuffer *pRVar16;
  undefined1 *puVar17;
  float *pfVar18;
  float *extraout_r0;
  float fVar19;
  float fVar20;
  undefined4 *puVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *extraout_r1;
  float *pfVar25;
  int iVar26;
  undefined1 *puVar27;
  undefined4 uVar28;
  undefined2 *puVar29;
  undefined2 uVar30;
  undefined1 (*pauVar31) [16];
  undefined4 *puVar32;
  int iVar33;
  undefined4 uVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  undefined4 *puVar37;
  short *psVar38;
  float *pfVar39;
  float *pfVar40;
  float *pfVar41;
  undefined4 *puVar42;
  undefined2 *puVar43;
  size_t __nmemb;
  undefined4 *puVar44;
  float *pfVar45;
  void **ppvVar46;
  int iVar47;
  undefined4 *puVar48;
  int *piVar49;
  undefined4 *puVar50;
  float *pfVar51;
  undefined4 *puVar52;
  float *pfVar53;
  undefined4 *puVar54;
  float *pfVar55;
  void *pvVar56;
  undefined4 *puVar57;
  undefined1 *puVar58;
  undefined4 *puVar59;
  undefined1 *puVar60;
  undefined1 *puVar61;
  undefined4 *puVar62;
  byte bVar63;
  bool bVar64;
  byte bVar65;
  char cVar66;
  longlong lVar67;
  uint in_fpscr;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [12];
  float fVar117;
  undefined1 auVar80 [16];
  float fVar118;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  float fVar119;
  float fVar120;
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar78 [12];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 auVar79 [12];
  undefined1 auVar106 [16];
  undefined1 auVar107 [16];
  undefined1 auVar109 [16];
  undefined1 auVar108 [16];
  undefined1 auVar110 [16];
  undefined1 auVar111 [16];
  undefined1 auVar112 [16];
  undefined1 auVar113 [16];
  undefined1 auVar114 [16];
  undefined1 auVar115 [16];
  undefined1 auVar116 [16];
  undefined1 in_q4 [16];
  undefined1 auVar121 [16];
  undefined1 auVar122 [16];
  undefined1 auVar123 [16];
  undefined1 auVar124 [16];
  undefined1 auVar125 [16];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [16];
  undefined1 auVar132 [16];
  undefined1 auVar133 [16];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  undefined1 auVar136 [16];
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  undefined1 auVar140 [16];
  undefined1 auVar141 [16];
  undefined1 auVar142 [16];
  undefined1 in_q5 [16];
  undefined1 auVar143 [16];
  undefined1 auVar144 [16];
  undefined1 auVar145 [16];
  undefined1 auVar146 [16];
  undefined1 auVar147 [16];
  undefined8 uVar148;
  undefined1 auVar149 [16];
  undefined1 auVar150 [16];
  undefined1 auVar151 [16];
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  undefined1 auVar156 [16];
  undefined1 auVar157 [16];
  undefined1 auVar158 [16];
  undefined1 auStack_22c0 [4];
  undefined8 *local_22bc;
  int local_22b8;
  undefined **local_22b0;
  int local_22ac;
  undefined1 *local_229c;
  void *local_2298;
  void *local_228c;
  void *pvStack_2214;
  undefined4 local_2210;
  undefined1 auStack_2208 [96];
  undefined1 auStack_21a8 [128];
  short local_2128 [64];
  undefined8 local_20a8;
  undefined8 uStack_20a0;
  undefined8 local_2098;
  undefined8 local_2090;
  undefined8 local_2088;
  undefined8 local_2080;
  undefined8 local_2078;
  undefined8 local_2070;
  undefined8 local_2068;
  undefined8 local_2060;
  undefined8 local_2058;
  undefined8 local_2050;
  undefined8 local_2048;
  undefined8 local_2040;
  undefined8 local_2038;
  undefined8 local_2030;
  undefined8 local_2028;
  undefined8 local_2020;
  undefined8 local_2018;
  undefined8 local_2010;
  undefined8 local_2008;
  undefined8 local_2000;
  undefined8 local_1ff8;
  undefined8 local_1ff0;
  undefined8 local_1fe8;
  undefined8 local_1fe0;
  undefined8 local_1fd8;
  undefined8 local_1fd0;
  undefined8 local_1fc8;
  undefined8 local_1fc0;
  undefined8 local_1fb8;
  undefined8 local_1fb0;
  undefined8 local_1fa8;
  undefined8 uStack_1fa0;
  undefined8 local_1f98;
  undefined8 local_1f90;
  undefined8 local_1f88;
  undefined8 local_1f80;
  undefined8 local_1f78;
  undefined8 local_1f70;
  undefined8 local_1f68;
  undefined8 local_1f60;
  undefined8 local_1f58;
  undefined8 local_1f50;
  undefined8 local_1f48;
  undefined8 local_1f40;
  undefined8 local_1f38;
  undefined8 local_1f30;
  undefined8 local_1f28;
  undefined8 local_1f20;
  undefined8 local_1f18;
  undefined8 local_1f10;
  undefined8 local_1f08;
  undefined8 local_1f00;
  undefined8 local_1ef8;
  undefined8 local_1ef0;
  undefined8 local_1ee8;
  undefined8 local_1ee0;
  undefined8 local_1ed8;
  undefined8 local_1ed0;
  undefined8 local_1ec8;
  undefined8 local_1ec0;
  undefined8 local_1eb8;
  undefined8 local_1eb0;
  float local_1ea4 [64];
  float local_1da4 [64];
  float local_1ca4 [194];
  float local_199c [65];
  float local_1898 [65];
  float local_1794 [65];
  float afStack_1690 [2];
  undefined4 local_1688 [8];
  undefined4 local_1668 [8];
  undefined4 local_1648 [8];
  undefined4 local_1628 [8];
  undefined4 local_1608 [8];
  undefined4 local_15e8 [8];
  undefined4 local_15c8 [8];
  undefined4 local_15a8 [8];
  undefined4 local_1588 [8];
  undefined4 local_1568 [8];
  undefined4 local_1548 [8];
  undefined4 local_1528 [8];
  undefined4 local_1508 [8];
  undefined4 local_14e8 [8];
  undefined4 local_14c8 [14];
  float local_1490 [64];
  float local_1390 [324];
  float local_e80 [65];
  float local_d7c [130];
  float local_b74 [65];
  float local_a70 [65];
  float local_96c [197];
  float local_658 [128];
  undefined1 auStack_458 [1044];
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;

  uStack_44 = in_q4._0_8_;
  uStack_3c = in_q4._8_8_;
  uStack_34 = in_q5._0_8_;
  uStack_2c = in_q5._8_8_;
  local_22ac = *(int *)(param_1 + 0xd698) * 500;
  puVar60 = auStack_22c0;
  local_229c = auStack_2208;
  pvStack_2214 = (void *)0x0;
  local_2210 = 0;
  local_22b8 = param_1;
  memset(&local_1fa8,0,0x100);
  local_22b0 = &__DT_PLTGOT;
  if (*(int *)(param_1 + 0xd69c) == 32000) {
    WebRtc_ReadBuffer(*(RingBuffer **)(local_22b8 + 0x20),&pvStack_2214,auStack_21a8,0x40);
    pauVar31 = *(undefined1 (**) [16])(local_229c + -0xc);
    auVar146 = VectorCopyLong(SUB168(*pauVar31,0),2,0);
    auVar145 = VectorCopyLong(SUB168(*pauVar31,8),2,0);
    auVar121 = VectorCopyLong(SUB168(pauVar31[1],0),2,0);
    auVar152 = VectorCopyLong(SUB168(pauVar31[1],8),2,0);
    auVar153 = FixedToFP(auVar146,0,0,0,0x20);
    auVar152 = FixedToFP(auVar152,0,0,0,0x20);
    auVar143 = FixedToFP(auVar145,0,0,0,0x20);
    auVar80 = VectorCopyLong(SUB168(pauVar31[2],0),2,0);
    auVar146 = VectorCopyLong(SUB168(pauVar31[3],0),2,0);
    auVar157 = VectorCopyLong(SUB168(pauVar31[4],0),2,0);
    auVar155 = VectorCopyLong(SUB168(pauVar31[5],0),2,0);
    auVar145 = VectorCopyLong(SUB168(pauVar31[2],8),2,0);
    local_1f78 = auVar152._0_8_;
    local_1f70 = auVar152._8_8_;
    auVar152 = VectorCopyLong(SUB168(pauVar31[3],8),2,0);
    auVar149 = VectorCopyLong(SUB168(pauVar31[6],0),2,0);
    local_1fa8 = auVar153._0_8_;
    uStack_1fa0 = auVar153._8_8_;
    auVar156 = VectorCopyLong(SUB168(pauVar31[4],8),2,0);
    auVar153 = VectorCopyLong(*(undefined8 *)pauVar31[7],2,0);
    local_1f98 = auVar143._0_8_;
    local_1f90 = auVar143._8_8_;
    auVar154 = VectorCopyLong(SUB168(pauVar31[5],8),2,0);
    auVar143 = VectorCopyLong(*(undefined8 *)(pauVar31[7] + 8),2,0);
    auVar147 = VectorCopyLong(SUB168(pauVar31[6],8),2,0);
    auVar121 = FixedToFP(auVar121,0,0,0,0x20);
    auVar80 = FixedToFP(auVar80,0,0,0,0x20);
    auVar145 = FixedToFP(auVar145,0,0,0,0x20);
    auVar146 = FixedToFP(auVar146,0,0,0,0x20);
    local_1f88 = auVar121._0_8_;
    local_1f80 = auVar121._8_8_;
    auVar152 = FixedToFP(auVar152,0,0,0,0x20);
    local_1f68 = auVar80._0_8_;
    local_1f60 = auVar80._8_8_;
    auVar80 = FixedToFP(auVar157,0,0,0,0x20);
    local_1f58 = auVar145._0_8_;
    local_1f50 = auVar145._8_8_;
    auVar121 = FixedToFP(auVar156,0,0,0,0x20);
    local_1f48 = auVar146._0_8_;
    local_1f40 = auVar146._8_8_;
    auVar146 = FixedToFP(auVar155,0,0,0,0x20);
    local_1f38 = auVar152._0_8_;
    local_1f30 = auVar152._8_8_;
    auVar145 = FixedToFP(auVar154,0,0,0,0x20);
    local_1f28 = auVar80._0_8_;
    local_1f20 = auVar80._8_8_;
    auVar80 = FixedToFP(auVar149,0,0,0,0x20);
    local_1f18 = auVar121._0_8_;
    local_1f10 = auVar121._8_8_;
    auVar152 = FixedToFP(auVar147,0,0,0,0x20);
    local_1f08 = auVar146._0_8_;
    local_1f00 = auVar146._8_8_;
    auVar146 = FixedToFP(auVar153,0,0,0,0x20);
    local_1ef8 = auVar145._0_8_;
    local_1ef0 = auVar145._8_8_;
    auVar145 = FixedToFP(auVar143,0,0,0,0x20);
    local_1ee8 = auVar80._0_8_;
    local_1ee0 = auVar80._8_8_;
    local_1ed8 = auVar152._0_8_;
    local_1ed0 = auVar152._8_8_;
    local_1ec8 = auVar146._0_8_;
    local_1ec0 = auVar146._8_8_;
    local_1eb8 = auVar145._0_8_;
    local_1eb0 = auVar145._8_8_;
    memcpy((void *)(local_22b8 + 0x528),&local_1fa8,0x100);
  }
  iVar12 = local_22b8;
  WebRtc_ReadBuffer(*(RingBuffer **)(local_22b8 + 0x18),&pvStack_2214,auStack_21a8,0x40);
  local_22bc = &local_2088;
  local_228c = (void *)(iVar12 + 0x128);
  pauVar31 = *(undefined1 (**) [16])(local_229c + -0xc);
  auVar146 = VectorCopyLong(SUB168(*pauVar31,8),2,0);
  auVar145 = VectorCopyLong(SUB168(*pauVar31,0),2,0);
  auVar143 = VectorCopyLong(SUB168(pauVar31[1],0),2,0);
  auVar152 = VectorCopyLong(SUB168(pauVar31[1],8),2,0);
  auVar147 = FixedToFP(auVar146,0,0,0,0x20);
  pfVar22 = (float *)&local_20a8;
  auVar153 = FixedToFP(auVar152,0,0,0,0x20);
  auVar146 = FixedToFP(auVar145,0,0,0,0x20);
  auVar152 = VectorCopyLong(SUB168(pauVar31[3],0),2,0);
  auVar158 = VectorCopyLong(SUB168(pauVar31[4],0),2,0);
  auVar156 = VectorCopyLong(SUB168(pauVar31[5],0),2,0);
  auVar80 = VectorCopyLong(SUB168(pauVar31[3],8),2,0);
  auVar121 = VectorCopyLong(SUB168(pauVar31[2],0),2,0);
  local_2078 = auVar153._0_8_;
  local_2070 = auVar153._8_8_;
  auVar145 = VectorCopyLong(SUB168(pauVar31[2],8),2,0);
  auVar154 = VectorCopyLong(SUB168(pauVar31[6],0),2,0);
  local_20a8 = auVar146._0_8_;
  uStack_20a0 = auVar146._8_8_;
  auVar157 = VectorCopyLong(SUB168(pauVar31[4],8),2,0);
  auVar153 = VectorCopyLong(*(undefined8 *)(pauVar31[7] + 8),2,0);
  local_2098 = auVar147._0_8_;
  local_2090 = auVar147._8_8_;
  auVar155 = VectorCopyLong(SUB168(pauVar31[5],8),2,0);
  auVar147 = VectorCopyLong(*(undefined8 *)pauVar31[7],2,0);
  auVar149 = VectorCopyLong(SUB168(pauVar31[6],8),2,0);
  auVar146 = FixedToFP(auVar145,0,0,0,0x20);
  auVar152 = FixedToFP(auVar152,0,0,0,0x20);
  auVar145 = FixedToFP(auVar80,0,0,0,0x20);
  auVar158 = FixedToFP(auVar158,0,0,0,0x20);
  local_2058 = auVar146._0_8_;
  local_2050 = auVar146._8_8_;
  auVar157 = FixedToFP(auVar157,0,0,0,0x20);
  local_2048 = auVar152._0_8_;
  local_2040 = auVar152._8_8_;
  auVar80 = FixedToFP(auVar156,0,0,0,0x20);
  local_2038 = auVar145._0_8_;
  local_2030 = auVar145._8_8_;
  auVar155 = FixedToFP(auVar155,0,0,0,0x20);
  local_2028 = auVar158._0_8_;
  local_2020 = auVar158._8_8_;
  auVar146 = FixedToFP(auVar154,0,0,0,0x20);
  local_2018 = auVar157._0_8_;
  local_2010 = auVar157._8_8_;
  auVar149 = FixedToFP(auVar149,0,0,0,0x20);
  local_2008 = auVar80._0_8_;
  local_2000 = auVar80._8_8_;
  auVar147 = FixedToFP(auVar147,0,0,0,0x20);
  local_1ff8 = auVar155._0_8_;
  local_1ff0 = auVar155._8_8_;
  auVar153 = FixedToFP(auVar153,0,0,0,0x20);
  local_1fe8 = auVar146._0_8_;
  local_1fe0 = auVar146._8_8_;
  auVar80 = FixedToFP(auVar143,0,0,0,0x20);
  local_1fd8 = auVar149._0_8_;
  local_1fd0 = auVar149._8_8_;
  auVar146 = FixedToFP(auVar121,0,0,0,0x20);
  local_1fc8 = auVar147._0_8_;
  local_1fc0 = auVar147._8_8_;
  local_1fb8 = auVar153._0_8_;
  local_1fb0 = auVar153._8_8_;
  local_2088 = auVar80._0_8_;
  local_2080 = auVar80._8_8_;
  local_2068 = auVar146._0_8_;
  local_2060 = auVar146._8_8_;
  memcpy(local_228c,pfVar22,0x100);
  iVar12 = WebRtc_available_read(*(RingBuffer **)(iVar12 + 0xd68c));
  if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("WebRtc_available_read(aec->far_buf) > 0",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x34c,"void ProcessBlock(AecCore*)");
  }
  puVar37 = local_1688;
  pfVar40 = afStack_1690;
  ppvVar46 = (void **)(local_229c + -8);
  auVar146._0_8_ = 0x3dcccccd00000000;
  local_2298 = (void *)(local_22b8 + 0x28);
  WebRtc_ReadBuffer(*(RingBuffer **)(local_22b8 + 0xd68c),ppvVar46,auStack_458,1);
  memcpy(pfVar40,local_2298,0x200);
  aec_rdft_forward_128(pfVar40);
  pfVar25 = local_e80;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  puVar32 = puVar37;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13 = (float *)(puVar60 + 0x1440);
  fVar19 = (float)puVar37[-2];
  *(longlong *)(pfVar25 + 1) = auVar153._0_8_;
  *(longlong *)(pfVar25 + 3) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xc58);
  *(undefined4 *)(puVar60 + 0x1544) = 0;
  *(longlong *)(puVar60 + 0x1548) = auVar147._0_8_;
  *(longlong *)(puVar60 + 0x1550) = auVar147._8_8_;
  *(undefined4 *)(puVar60 + 0x1644) = 0;
  iVar12 = 0x104;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar25 = pfVar13;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x46) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x48) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x1454) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x145c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xc78);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x4a) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x4c) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x1464) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x146c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xc98);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x4e) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x50) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x1474) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x147c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xcb8);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x52) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x54) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x1484) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x148c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xcd8);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x56) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x58) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x1494) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x149c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xcf8);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x5a) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x5c) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x14a4) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x14ac) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xd18);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x5e) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x60) = auVar147._8_8_;
  *(longlong *)(puVar60 + 0x14b4) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x14bc) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xd38);
  *pfVar13 = fVar19;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  auVar121._4_12_ = auVar146._4_12_;
  auVar121._0_4_ = 0x3f666666;
  pfVar13[0x40] = pfVar40[1];
  *(longlong *)(puVar60 + 0x14c4) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x14cc) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xd58);
  *(longlong *)(pfVar13 + 0x62) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 100) = auVar147._8_8_;
  fVar19 = pfVar40[0x7b];
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  fVar20 = pfVar40[0x7e];
  *(longlong *)(pfVar13 + 0x66) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x68) = auVar147._8_8_;
  pfVar25[0x7e] = fVar19;
  *(longlong *)(puVar60 + 0x14d4) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x14dc) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xd78);
  fVar19 = pfVar40[0x7d];
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar39 = pfVar25;
  pfVar55 = pfVar25;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(float **)(puVar60 + 0x94) = pfVar25;
  *(longlong *)(pfVar13 + 0x6a) = auVar147._0_8_;
  *(longlong *)(pfVar13 + 0x6c) = auVar147._8_8_;
  puVar14 = puVar60 + 0x820;
  pfVar39[0x3f] = fVar20;
  *(longlong *)(puVar60 + 0x14e4) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x14ec) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xd98);
  pfVar39[0x7f] = fVar19;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar13 = pfVar25;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(undefined1 **)(puVar60 + 0xc) = puVar14;
  *(longlong *)(pfVar39 + 0x6e) = auVar147._0_8_;
  *(longlong *)(pfVar39 + 0x70) = auVar147._8_8_;
  pfVar15 = (float *)(puVar60 + 0x71c);
  *(longlong *)(puVar60 + 0x14f4) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x14fc) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xdb8);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar45 = pfVar15;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  fVar19 = pfVar40[0x7f];
  *(longlong *)(pfVar25 + 0x72) = auVar147._0_8_;
  *(longlong *)(pfVar25 + 0x74) = auVar147._8_8_;
  pfVar39[0x80] = fVar19;
  auVar143._8_8_ = auVar149._8_8_;
  auVar143._0_8_ = *(undefined8 *)(pfVar40 + 0x7a);
  *(longlong *)(puVar60 + 0x1504) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x150c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xdd8);
  pfVar39 = (float *)(*(int *)(puVar60 + 8) + 0x628);
  piVar49 = (int *)(*(int *)(puVar60 + 8) + 0xd900);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  auVar149._0_8_ = auVar143._0_8_;
  auVar149._8_8_ = *(undefined8 *)(pfVar40 + 0x7c);
  *(longlong *)(puVar60 + 0x1514) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x151c) = auVar153._8_8_;
  puVar32 = (undefined4 *)(puVar60 + 0xdf8);
  *(longlong *)(pfVar25 + 0x76) = auVar147._0_8_;
  *(longlong *)(pfVar25 + 0x78) = auVar147._8_8_;
  pfVar25 = *(float **)(puVar60 + 0xc);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  uVar148 = VectorTranspose(auVar149._8_8_,4);
  *(longlong *)(pfVar55 + 0x7a) = auVar147._0_8_;
  *(longlong *)(pfVar55 + 0x7c) = auVar147._8_8_;
  *(undefined8 *)(puVar60 + 0x1534) = uVar148;
  *(longlong *)(puVar60 + 0x1524) = auVar153._0_8_;
  *(longlong *)(puVar60 + 0x152c) = auVar153._8_8_;
  do {
    while( true ) {
      auVar153._0_8_ = auVar145._0_8_;
      auVar153._8_4_ = *pfVar39;
      fVar19 = *(float *)((int)*ppvVar46 + iVar12);
      fVar20 = ((float *)((int)*ppvVar46 + iVar12))[-0x41];
      fVar19 = fVar19 * fVar19 + fVar20 * fVar20;
      fVar20 = (float)VectorSignedToFloat(*piVar49,(byte)(in_fpscr >> 0x16) & 3);
      auVar153._12_4_ = fVar20 * auVar121._4_4_ * fVar19 + auVar153._8_4_ * auVar121._0_4_;
      uVar68 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar19) << 0x1d;
      auVar147._12_4_ = auVar121._12_4_;
      auVar147._0_8_ = auVar121._0_8_;
      auVar147._8_4_ = SQRT(fVar19);
      *pfVar39 = auVar153._12_4_;
      if ((int)uVar68 < 0) {
        *(float **)(puVar60 + 0x1c) = pfVar25;
        *(float **)(puVar60 + 0x20) = pfVar15;
        *(float **)(puVar60 + 0x18) = pfVar45;
        sqrtf(fVar19);
        pfVar25 = *(float **)(puVar60 + 0x1c);
        pfVar15 = *(float **)(puVar60 + 0x20);
        pfVar45 = *(float **)(puVar60 + 0x18);
      }
      fVar20 = *pfVar13;
      auVar145._8_4_ = pfVar39[0x41];
      auVar145._0_8_ = auVar153._0_8_;
      fVar19 = pfVar13[0x41];
      *pfVar45 = auVar147._8_4_;
      pfVar45 = pfVar45 + 1;
      fVar19 = fVar19 * fVar19 + fVar20 * fVar20;
      auVar145._12_4_ = fVar19 * auVar147._4_4_ + auVar145._8_4_ * auVar147._0_4_;
      in_fpscr = uVar68 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar19) << 0x1d;
      auVar121._12_4_ = auVar147._12_4_;
      auVar121._0_8_ = auVar147._0_8_;
      auVar121._8_4_ = SQRT(fVar19);
      pfVar39[0x41] = auVar145._12_4_;
      if ((int)in_fpscr < 0) break;
      iVar12 = iVar12 + 4;
      *pfVar25 = auVar121._8_4_;
      pfVar25 = pfVar25 + 1;
      pfVar39 = pfVar39 + 1;
      pfVar13 = pfVar13 + 1;
      if (iVar12 == 0x208) goto LAB_00081fea;
    }
    *(float **)(puVar60 + 0x1c) = pfVar25;
    *(float **)(puVar60 + 0x20) = pfVar15;
    iVar12 = iVar12 + 4;
    *(float **)(puVar60 + 0x18) = pfVar45;
    sqrtf(fVar19);
    puVar57 = *(undefined4 **)(puVar60 + 0x1c);
    pfVar45 = *(float **)(puVar60 + 0x18);
    pfVar15 = *(float **)(puVar60 + 0x20);
    *puVar57 = auVar121._8_4_;
    pfVar25 = (float *)(puVar57 + 1);
    pfVar39 = pfVar39 + 1;
    pfVar13 = pfVar13 + 1;
  } while (iVar12 != 0x208);
LAB_00081fea:
  iVar26 = *(int *)(puVar60 + 8);
  iVar12 = *(int *)(iVar26 + 0xd6ac);
  if (iVar12 < 0x33) {
LAB_00081ffc:
    if (*(int *)(puVar60 + 0x14) <= iVar12) goto LAB_00082e38;
LAB_00082004:
    pfVar39 = (float *)(iVar26 + 0x830);
    iVar26 = *(int *)(puVar60 + 8);
    *(int *)(iVar26 + 0xd6ac) = iVar12 + 1;
    pfVar13 = (float *)(iVar26 + 0x934);
    auVar157._8_8_ = auVar145._8_8_;
    auVar157._0_8_ = 0x3f7fbe773a83126f;
    pfVar25 = pfVar13;
    do {
      while( true ) {
        auVar145._12_4_ = *pfVar39;
        pfVar39 = pfVar39 + 1;
        auVar77._0_8_ = auVar157._0_8_;
        auVar77._8_4_ = *pfVar25;
        auVar145._0_12_ = auVar77;
        uVar68 = in_fpscr & 0xfffffff | (uint)(auVar145._12_4_ < auVar77._8_4_) << 0x1f |
                 (uint)(auVar145._12_4_ == auVar77._8_4_) << 0x1e;
        in_fpscr = uVar68 | (uint)(NAN(auVar145._12_4_) || NAN(auVar77._8_4_)) << 0x1c;
        bVar65 = (byte)(uVar68 >> 0x18);
        if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
        auVar145._12_4_ = auVar145._12_4_ * auVar157._0_4_ + auVar77._8_4_ * auVar157._4_4_;
        *pfVar25 = auVar145._12_4_;
        pfVar25 = pfVar25 + 1;
        auVar157 = auVar145;
        if (pfVar13 == pfVar39) goto LAB_00082040;
      }
      *pfVar25 = auVar145._12_4_;
      pfVar25 = pfVar25 + 1;
      auVar157 = auVar145;
    } while (pfVar13 != pfVar39);
LAB_00082040:
    iVar12 = *(int *)(puVar60 + 8);
    *(float **)(iVar12 + 0xa38) = pfVar13;
    iVar26 = *(int *)(iVar12 + 0xd8f0);
  }
  else {
    auVar156._8_8_ = auVar145._8_8_;
    auVar156._0_8_ = 0x3f80068e00000000;
    pfVar13 = (float *)(iVar26 + 0x830);
    pfVar39 = (float *)(iVar26 + 0x72c);
    auVar154._4_12_ = auVar156._4_12_;
    auVar154._0_4_ = 0x3dcccccd;
    pfVar25 = pfVar13;
    do {
      while( true ) {
        auVar145._0_8_ = auVar154._0_8_;
        auVar145._8_4_ = *pfVar39;
        pfVar39 = pfVar39 + 1;
        fVar19 = *pfVar25;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar145._8_4_ < fVar19) << 0x1f |
                   (uint)(auVar145._8_4_ == fVar19) << 0x1e |
                   (uint)(fVar19 <= auVar145._8_4_) << 0x1d;
        if (-1 < (int)in_fpscr) break;
        auVar145._12_4_ = fVar19 - auVar145._8_4_;
        auVar145._8_4_ = (auVar145._8_4_ + auVar145._12_4_ * auVar154._0_4_) * auVar154._4_4_;
        *pfVar25 = auVar145._8_4_;
        pfVar25 = pfVar25 + 1;
        auVar154 = auVar145;
        if (pfVar13 == pfVar39) goto LAB_00081ffc;
      }
      auVar145._12_4_ = fVar19 * auVar154._4_4_;
      *pfVar25 = auVar145._12_4_;
      pfVar25 = pfVar25 + 1;
      auVar154 = auVar145;
    } while (pfVar13 != pfVar39);
    if (iVar12 < *(int *)(puVar60 + 0x14)) goto LAB_00082004;
LAB_00082e38:
    iVar12 = *(int *)(puVar60 + 8);
    *(int *)(iVar12 + 0xa38) = iVar26 + 0x830;
    iVar26 = *(int *)(iVar12 + 0xd8f0);
  }
  if ((iVar26 != 0) &&
     (iVar12 = WebRtc_AddFarSpectrumFloat(*(void **)(iVar12 + 0xd8f4),pfVar15,0x41), iVar12 == 0)) {
    iVar26 = *(int *)(puVar60 + 8);
    iVar12 = WebRtc_DelayEstimatorProcessFloat
                       (*(void **)(iVar26 + 0xd8f8),*(float **)(puVar60 + 0xc),0x41);
    if (-1 < iVar12) {
      iVar26 = iVar26 + iVar12 * 4;
      *(int *)(iVar26 + 0xd7c4) = *(int *)(iVar26 + 0xd7c4) + 1;
    }
  }
  iVar26 = *(int *)(puVar60 + 8);
  iVar47 = *(int *)(puVar60 + 8);
  iVar33 = *(int *)(iVar26 + 0xd688);
  iVar12 = iVar33 + -1;
  *(int *)(iVar26 + 0xd688) = iVar12;
  if (iVar33 == 0) {
    iVar12 = *piVar49 + -1;
    *(int *)(iVar26 + 0xd688) = iVar12;
  }
  pvVar56 = *(void **)(*(int *)(puVar60 + 0x24) + -8);
  memcpy((void *)(iVar12 * 0x104 + iVar47 + 0xa3c),pvVar56,0x104);
  iVar12 = *(int *)(iVar47 + 0xd688);
  *(int *)(puVar60 + 8) = iVar47;
  memcpy((void *)(iVar12 * 0x104 + iVar47 + 0x2abc),(void *)((int)pvVar56 + 0x104),0x104);
  memset(puVar60 + 0x1030,0,0x208);
  (*(code *)**(undefined4 **)(*(int *)(puVar60 + 0x10) + 0x1228))
            (*(undefined4 *)(puVar60 + 8),puVar60 + 0x1030);
  uVar34 = *(undefined4 *)(puVar60 + 0x1030);
  pfVar40[1] = *(float *)(puVar60 + 0x1130);
  puVar37[-2] = uVar34;
  puVar50 = puVar37 + 0x10;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  puVar32 = puVar37;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 8;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 0x18;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar37 + 0x20;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 0x28;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar37 + 0x30;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 0x38;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar37 + 0x40;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 0x48;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar44 = puVar37 + 0x50;
  puVar50 = puVar37 + 0x58;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 0x60;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar44 = *puVar57;
    puVar44[1] = *puVar42;
    puVar44 = puVar44 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar44 = *puVar57;
    puVar44[1] = *puVar42;
    puVar44 = puVar44 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pauVar31 = (undefined1 (*) [16])(puVar60 + 0x1114);
  pfVar40[0x7e] = *(float *)(puVar60 + 0x112c);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar37 + 0x68;
  puVar37 = puVar37 + 0x70;
  puVar50 = (undefined4 *)VectorTableLookup(0x104,pauVar31,4);
  pfVar25 = (float *)VectorTableLookup(pvVar56,pauVar31,4);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  auVar146 = *pauVar31;
  pfVar25[0x7f] = *(float *)(puVar60 + 0x1230);
  fVar19 = *(float *)(puVar60 + 0x1218);
  fVar20 = *(float *)(puVar60 + 0x121c);
  fVar71 = *(float *)(puVar60 + 0x1220);
  fVar72 = *(float *)(puVar60 + 0x1224);
  *(longlong *)(pfVar25 + 0x7a) = auVar155._0_8_;
  *(longlong *)(pfVar25 + 0x7c) = auVar155._8_8_;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar37 = *puVar57;
    puVar37[1] = *puVar42;
    puVar37 = puVar37 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar37 = *puVar57;
    puVar37[1] = *puVar42;
    puVar37 = puVar37 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  aec_rdft_inverse_128(pfVar40);
  pfVar13 = (float *)(puVar60 + 0x41c);
  pfVar39 = (float *)(puVar50 + 0x3e);
  auVar155._12_4_ = auVar145._12_4_;
  auVar155._0_8_ = auVar145._0_8_;
  auVar155._8_4_ = 0.015625;
  pfVar40 = pfVar13;
  do {
    fVar118 = *pfVar39;
    pfVar39 = pfVar39 + 1;
    auVar155._12_4_ = fVar118 * auVar155._8_4_;
    *pfVar40 = auVar155._12_4_;
    pfVar40 = pfVar40 + 1;
  } while ((float *)(puVar50 + 0x7e) != pfVar39);
  iVar12 = *(int *)(puVar60 + 4);
  pfVar39 = (float *)(puVar60 + 0x51c);
  pfVar40 = pfVar39;
  do {
    fVar118 = *pfVar22;
    pfVar22 = pfVar22 + 1;
    auVar155._8_4_ = *pfVar13;
    pfVar13 = pfVar13 + 1;
    auVar155._12_4_ = fVar118 - auVar155._8_4_;
    *pfVar40 = auVar155._12_4_;
    pfVar40 = pfVar40 + 1;
  } while ((float *)(iVar12 + 0xe0) != pfVar22);
  iVar12 = *(int *)(puVar60 + 8);
  *(void **)(puVar60 + 0x78) = (void *)(iVar12 + 0x328);
  puVar44 = (undefined4 *)(puVar60 + 0x1238);
  memcpy((void *)(iVar12 + 0x328),pfVar39,0x100);
  memset(pfVar25,0,0x100);
  memcpy(puVar50 + 0x3e,pfVar39,0x100);
  aec_rdft_forward_128(pfVar25);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  puVar32 = puVar50;
  puVar37 = puVar50;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar50 + 8;
  puVar21 = puVar32 + 0x10;
  puVar36 = (undefined8 *)(puVar44 + 5);
  *(longlong *)(puVar44 + 1) = auVar146._0_8_;
  *(longlong *)(puVar44 + 3) = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar44 + 9);
  puVar37 = puVar32 + 0x18;
  puVar44[0x42] = fVar19;
  puVar44[0x43] = fVar20;
  puVar44[0x44] = fVar71;
  puVar44[0x45] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar32 + 0x20;
  *puVar36 = auVar146._0_8_;
  puVar36[1] = auVar146._8_8_;
  puVar44[0x46] = fVar19;
  puVar44[0x47] = fVar20;
  puVar44[0x48] = fVar71;
  puVar44[0x49] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar36 = (undefined8 *)(puVar44 + 0xd);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  uVar34 = puVar32[-2];
  puVar44[0x4a] = fVar19;
  puVar44[0x4b] = fVar20;
  puVar44[0x4c] = fVar71;
  puVar44[0x4d] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar37 = puVar32 + 0x28;
  *puVar36 = auVar146._0_8_;
  puVar36[1] = auVar146._8_8_;
  puVar21 = puVar32 + 0x30;
  puVar44[0x4e] = fVar19;
  puVar44[0x4f] = fVar20;
  puVar44[0x50] = fVar71;
  puVar44[0x51] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar44[0x52] = fVar19;
  puVar44[0x53] = fVar20;
  puVar44[0x54] = fVar71;
  puVar44[0x55] = fVar72;
  *(longlong *)(puVar60 + 0x127c) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x1284) = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x128c);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar37 = puVar32 + 0x38;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x129c);
  puVar44[0x56] = fVar19;
  puVar44[0x57] = fVar20;
  puVar44[0x58] = fVar71;
  puVar44[0x59] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar32 + 0x40;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x12ac);
  puVar44[0x5a] = fVar19;
  puVar44[0x5b] = fVar20;
  puVar44[0x5c] = fVar71;
  puVar44[0x5d] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar21 = puVar32 + 0x48;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  fVar118 = pfVar25[1];
  puVar44[0x5e] = fVar19;
  puVar44[0x5f] = fVar20;
  puVar44[0x60] = fVar71;
  puVar44[0x61] = fVar72;
  *puVar44 = uVar34;
  puVar37 = puVar32 + 0x50;
  puVar44[0x40] = fVar118;
  puVar14 = puVar60 + 0x12a0;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar44[0x41] = 0;
  *(longlong *)(puVar14 + 0x1c) = auVar146._0_8_;
  *(longlong *)(puVar14 + 0x24) = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x12cc);
  puVar44[0x81] = 0;
  puVar44[0x62] = fVar19;
  puVar44[99] = fVar20;
  puVar44[100] = fVar71;
  puVar44[0x65] = fVar72;
  puVar50 = puVar32 + 0x60;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar21 = puVar32 + 0x58;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x12dc);
  puVar44[0x66] = fVar19;
  puVar44[0x67] = fVar20;
  puVar44[0x68] = fVar71;
  puVar44[0x69] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  fVar118 = pfVar25[0x7e];
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x12ec);
  puVar44[0x6a] = fVar19;
  puVar44[0x6b] = fVar20;
  puVar44[0x6c] = fVar71;
  puVar44[0x6d] = fVar72;
  puVar44[0x3f] = fVar118;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar37 = puVar32 + 0x68;
  puVar32 = puVar32 + 0x70;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x12fc);
  puVar44[0x6e] = fVar19;
  puVar44[0x6f] = fVar20;
  puVar44[0x70] = fVar71;
  puVar44[0x71] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  iVar12 = *(int *)(iVar12 + 0xd720);
  puVar35 = (undefined8 *)(puVar60 + 0x130c);
  puVar44[0x72] = fVar19;
  puVar44[0x73] = fVar20;
  puVar44[0x74] = fVar71;
  puVar44[0x75] = fVar72;
  cVar66 = iVar12 == 1;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  auVar145 = *(undefined1 (*) [16])(pfVar25 + 0x7a);
  puVar44[0x80] = pfVar25[0x7f];
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  auVar158._8_8_ = auVar145._8_8_;
  auVar158._0_8_ = VectorTranspose(auVar158._8_8_,4);
  puVar44[0x76] = fVar19;
  puVar44[0x77] = fVar20;
  puVar44[0x78] = fVar71;
  puVar44[0x79] = fVar72;
  *(undefined8 *)(puVar60 + 0x132c) = auVar158._0_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x131c);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(puVar44 + 0x7e) = auVar158._8_8_;
  puVar44[0x7a] = fVar19;
  puVar44[0x7b] = fVar20;
  puVar44[0x7c] = fVar71;
  puVar44[0x7d] = fVar72;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  if (cVar66 != '\0') {
    FUN_000817a0(*(int *)(puVar60 + 8) + 0xd6e8,puVar44);
  }
  iVar12 = *(int *)(puVar60 + 0x10);
  iVar33 = *(int *)(puVar60 + 8);
  (*(code *)**(undefined4 **)(iVar12 + 0x148c))(iVar33,puVar44);
  (*(code *)**(undefined4 **)(iVar12 + 0x11ac))(iVar33,pfVar25,puVar44);
  iVar26 = *(int *)(iVar33 + 0xd698);
  uVar34 = __aeabi_idiv(0x18,iVar26);
  *(undefined4 *)(puVar60 + 0x30) = uVar34;
  uVar34 = __aeabi_idiv(4,iVar26);
  iVar12 = *(int *)(iVar33 + 0xd8fc);
  *(undefined4 *)(puVar60 + 0x74) = uVar34;
  if (iVar12 == 0) {
    *(undefined **)(puVar60 + 0x80) = &DAT_000be7e8;
    *(undefined **)(puVar60 + 4) = &UNK_000be800 + iVar26 * 8;
  }
  else {
    *(undefined **)(puVar60 + 0x80) = &DAT_000be7dc;
    *(undefined **)(puVar60 + 4) = &DAT_000be7f0 + iVar26 * 8;
  }
  iVar33 = *(int *)(puVar60 + 8);
  iVar12 = *(int *)(iVar33 + 0x14) + 1;
  *(undefined4 *)(*(int *)(puVar60 + 0x24) + -4) = 0;
  if (iVar26 * 10 == iVar12) {
    iVar12 = 0;
  }
  *(int *)(iVar33 + 0x14) = iVar12;
  *(undefined1 **)(puVar60 + 0x14) = puVar60 + 0x1a58;
  memset(puVar60 + 0x1a58,0,0x208);
  if (*(int *)(iVar33 + 0x14) == 0) {
    iVar26 = *piVar49;
    iVar12 = *(int *)(puVar60 + 8);
    *(undefined4 *)(iVar12 + 0xd67c) = 0;
    if (0 < iVar26) {
      auVar1._12_4_ = 0;
      auVar1._0_12_ = auVar155._4_12_;
      auVar81 = auVar1 << 0x20;
      uVar34 = *(undefined4 *)(puVar60 + 4);
      pfVar22 = (float *)(iVar12 + 0x4c40);
      iVar33 = 0;
      do {
        auVar82._8_8_ = auVar81._8_8_;
        auVar82._0_4_ = auVar81._0_4_;
        auVar82._4_4_ = 0;
        pfVar40 = pfVar22 + -0x41;
        pfVar25 = pfVar22 + 0x7df;
        do {
          fVar118 = *pfVar25;
          pfVar25 = pfVar25 + 1;
          auVar83._0_8_ = auVar82._0_8_;
          auVar83._8_4_ = *pfVar40;
          pfVar40 = pfVar40 + 1;
          auVar83._12_4_ = fVar118 * fVar118 + auVar83._8_4_ * auVar83._8_4_;
          auVar84._8_8_ = auVar83._8_8_;
          auVar84._0_4_ = auVar82._0_4_;
          auVar84._4_4_ = auVar82._4_4_ + auVar83._12_4_;
          auVar82 = auVar84;
        } while (pfVar40 != pfVar22);
        uVar68 = in_fpscr & 0xfffffff | (uint)(auVar84._4_4_ < auVar84._0_4_) << 0x1f |
                 (uint)(auVar84._4_4_ == auVar84._0_4_) << 0x1e;
        in_fpscr = uVar68 | (uint)(NAN(auVar84._4_4_) || NAN(auVar84._0_4_)) << 0x1c;
        pfVar22 = pfVar22 + 0x41;
        bVar65 = (byte)(uVar68 >> 0x18);
        auVar81 = auVar84;
        if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          *(int *)(iVar12 + 0xd67c) = iVar33;
          auVar81._4_12_ = auVar84._4_12_;
          auVar81._0_4_ = auVar84._4_4_;
        }
        iVar33 = iVar33 + 1;
      } while (iVar33 != iVar26);
      *(undefined4 *)(puVar60 + 4) = uVar34;
    }
  }
  iVar12 = WebRtc_available_read(*(RingBuffer **)(*(int *)(puVar60 + 8) + 0xd690));
  if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("WebRtc_available_read(aec->far_buf_windowed) > 0",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x42c,"void NonLinearProcessing(AecCore*, short int*, short int*)");
  }
  iVar12 = *(int *)(puVar60 + 8);
  iVar26 = *(int *)(puVar60 + 0x24);
  puVar14 = puVar60 + 0x2070;
  pvVar56 = (void *)(iVar12 + 0x904c);
  pRVar16 = *(RingBuffer **)(iVar12 + 0xd690);
  *(void **)(puVar60 + 0x7c) = pvVar56;
  WebRtc_ReadBuffer(pRVar16,(void **)(iVar26 + -4),puVar14,1);
  memcpy(pvVar56,*(void **)(iVar26 + -4),0x208);
  iVar12 = *(int *)(iVar12 + 0xd67c);
  pfVar40 = (float *)(puVar60 + 0xe30);
  *(float **)(puVar60 + 0xc) = pfVar40;
  *(undefined1 **)(puVar60 + 0x1c) = puVar60 + 0xe38;
  memcpy(puVar14,(void *)(iVar12 * 0x208 + (int)pvVar56),0x208);
  pfVar55 = (float *)&DAT_000be818;
  pfVar25 = (float *)&DAT_000be91c;
  *(float **)(puVar60 + 0x18) = pfVar40;
  pfVar45 = (float *)&DAT_000be81c;
  pfVar39 = (float *)&DAT_000be818;
  uVar34 = *(undefined4 *)(puVar60 + 4);
  pfVar22 = (float *)&DAT_000be91c;
  pfVar13 = *(float **)(puVar60 + 0x28);
  do {
    fVar118 = *pfVar39;
    pfVar39 = pfVar39 + 1;
    fVar119 = pfVar13[0x40];
    pfVar22 = pfVar22 + -1;
    fVar117 = *pfVar22;
    *pfVar40 = *pfVar13 * fVar118;
    pfVar40[0x40] = fVar119 * fVar117;
    pfVar40 = pfVar40 + 1;
    pfVar13 = pfVar13 + 1;
  } while (pfVar22 != (float *)&DAT_000be81c);
  pfVar40 = *(float **)(puVar60 + 0xc);
  pfVar13 = (float *)(puVar60 + 0x1850);
  aec_rdft_forward_128(pfVar40);
  puVar44 = *(undefined4 **)(puVar60 + 0x1c);
  puVar35 = (undefined8 *)(puVar60 + 0x1854);
  puVar50 = puVar44 + 0x10;
  fVar118 = (float)puVar44[-2];
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  puVar32 = puVar44;
  pfVar22 = pfVar40;
  puVar37 = puVar44;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar44 = puVar44 + 8;
  fVar117 = pfVar40[1];
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar37 = puVar32 + 0x18;
  pfVar13[0x42] = fVar19;
  pfVar13[0x43] = fVar20;
  pfVar13[0x44] = fVar71;
  pfVar13[0x45] = fVar72;
  pfVar13[0x40] = fVar117;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x46] = fVar19;
  pfVar13[0x47] = fVar20;
  pfVar13[0x48] = fVar71;
  pfVar13[0x49] = fVar72;
  *(longlong *)(puVar60 + 0x1864) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x186c) = auVar146._8_8_;
  puVar44 = puVar32 + 0x20;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x4a] = fVar19;
  pfVar13[0x4b] = fVar20;
  pfVar13[0x4c] = fVar71;
  pfVar13[0x4d] = fVar72;
  *(longlong *)(puVar60 + 0x1874) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x187c) = auVar146._8_8_;
  puVar50 = puVar32 + 0x28;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x4e] = fVar19;
  pfVar13[0x4f] = fVar20;
  pfVar13[0x50] = fVar71;
  pfVar13[0x51] = fVar72;
  *(longlong *)(puVar60 + 0x1884) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x188c) = auVar146._8_8_;
  puVar37 = puVar32 + 0x30;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x52] = fVar19;
  pfVar13[0x53] = fVar20;
  pfVar13[0x54] = fVar71;
  pfVar13[0x55] = fVar72;
  *(longlong *)(puVar60 + 0x1894) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x189c) = auVar146._8_8_;
  puVar44 = puVar32 + 0x38;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x56] = fVar19;
  pfVar13[0x57] = fVar20;
  pfVar13[0x58] = fVar71;
  pfVar13[0x59] = fVar72;
  *(longlong *)(puVar60 + 0x18a4) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x18ac) = auVar146._8_8_;
  puVar50 = puVar32 + 0x40;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x5a] = fVar19;
  pfVar13[0x5b] = fVar20;
  pfVar13[0x5c] = fVar71;
  pfVar13[0x5d] = fVar72;
  *(longlong *)(puVar60 + 0x18b4) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x18bc) = auVar146._8_8_;
  puVar37 = puVar32 + 0x48;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x5e] = fVar19;
  pfVar13[0x5f] = fVar20;
  pfVar13[0x60] = fVar71;
  pfVar13[0x61] = fVar72;
  *(longlong *)(puVar60 + 0x18c4) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x18cc) = auVar146._8_8_;
  puVar44 = puVar32 + 0x50;
  *pfVar13 = fVar118;
  puVar17 = puVar60 + 0x18c0;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x41] = 0.0;
  *(longlong *)(puVar17 + 0x14) = auVar146._0_8_;
  *(longlong *)(puVar17 + 0x1c) = auVar146._8_8_;
  puVar50 = puVar32 + 0x58;
  pfVar13[0x81] = 0.0;
  puVar21 = puVar32 + 0x68;
  pfVar13[0x62] = fVar19;
  pfVar13[99] = fVar20;
  pfVar13[100] = fVar71;
  pfVar13[0x65] = fVar72;
  fVar118 = pfVar22[0x7e];
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(float **)(puVar60 + 0xc) = pfVar22;
  pfVar13[0x66] = fVar19;
  pfVar13[0x67] = fVar20;
  pfVar13[0x68] = fVar71;
  pfVar13[0x69] = fVar72;
  pfVar13[0x3f] = fVar118;
  *(longlong *)(puVar60 + 0x18e4) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x18ec) = auVar146._8_8_;
  puVar37 = puVar32 + 0x60;
  puVar35 = (undefined8 *)(puVar60 + 0x1944);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar13[0x6a] = fVar19;
  pfVar13[0x6b] = fVar20;
  pfVar13[0x6c] = fVar71;
  pfVar13[0x6d] = fVar72;
  *(longlong *)(puVar60 + 0x18f4) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x18fc) = auVar146._8_8_;
  puVar36 = (undefined8 *)(puVar60 + 0x1904);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *puVar36 = auVar146._0_8_;
  puVar36[1] = auVar146._8_8_;
  puVar32 = puVar32 + 0x70;
  pfVar13[0x6e] = fVar19;
  pfVar13[0x6f] = fVar20;
  pfVar13[0x70] = fVar71;
  pfVar13[0x71] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar40 = pfVar55;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar39 = (float *)(*(int *)(puVar60 + 8) + 0x228);
  fVar118 = pfVar22[0x7f];
  auVar145 = *(undefined1 (*) [16])(pfVar22 + 0x7a);
  *(float **)(puVar60 + 0x84) = pfVar39;
  pfVar13[0x80] = fVar118;
  auVar150._8_8_ = auVar145._8_8_;
  auVar150._0_8_ = VectorTranspose(auVar150._8_8_,4);
  pfVar13[0x72] = fVar19;
  pfVar13[0x73] = fVar20;
  pfVar13[0x74] = fVar71;
  pfVar13[0x75] = fVar72;
  *(longlong *)(puVar60 + 0x1914) = auVar146._0_8_;
  *(longlong *)(puVar60 + 0x191c) = auVar146._8_8_;
  puVar36 = (undefined8 *)(puVar60 + 0x1924);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *puVar35 = auVar150._0_8_;
  puVar35 = (undefined8 *)(puVar60 + 0x1934);
  *puVar36 = auVar146._0_8_;
  puVar36[1] = auVar146._8_8_;
  pfVar13[0x76] = fVar19;
  pfVar13[0x77] = fVar20;
  pfVar13[0x78] = fVar71;
  pfVar13[0x79] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar15 = pfVar25;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar13 + 0x7e) = auVar150._8_8_;
  pfVar13[0x7a] = fVar19;
  pfVar13[0x7b] = fVar20;
  pfVar13[0x7c] = fVar71;
  pfVar13[0x7d] = fVar72;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  do {
    fVar118 = *pfVar55;
    pfVar55 = pfVar55 + 1;
    fVar119 = pfVar39[0x40];
    pfVar25 = pfVar25 + -1;
    fVar117 = *pfVar25;
    *pfVar22 = *pfVar39 * fVar118;
    pfVar22[0x40] = fVar119 * fVar117;
    pfVar39 = pfVar39 + 1;
    pfVar22 = pfVar22 + 1;
  } while (pfVar45 != pfVar25);
  puVar35 = (undefined8 *)(puVar60 + 0x164c);
  *(undefined4 *)(puVar60 + 4) = uVar34;
  *(undefined8 **)(puVar60 + 0x88) = puVar35;
  aec_rdft_forward_128(*(float **)(puVar60 + 0xc));
  puVar44 = *(undefined4 **)(puVar60 + 0x1c);
  puVar17 = puVar60 + 0x1648;
  *(undefined1 **)(puVar60 + 0x38) = puVar60 + 0x165c;
  puVar50 = puVar44 + 0x10;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  puVar32 = puVar44;
  puVar37 = puVar44;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar44 = puVar44 + 8;
  *(undefined1 **)(puVar60 + 0x20) = puVar17;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  *(undefined1 **)(puVar60 + 0x3c) = puVar60 + 0x166c;
  *(float *)(puVar17 + 0x108) = fVar19;
  *(float *)(puVar17 + 0x10c) = fVar20;
  *(float *)(puVar17 + 0x110) = fVar71;
  *(float *)(puVar17 + 0x114) = fVar72;
  puVar37 = puVar32 + 0x18;
  *(undefined1 **)(puVar60 + 0x44) = puVar60 + 0x168c;
  puVar58 = puVar60 + 0x1680;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(undefined4 **)(puVar60 + 0x6c) = puVar32 + 0x30;
  puVar35 = *(undefined8 **)(puVar60 + 0x38);
  puVar27 = puVar60 + 0x1660;
  *(float *)(puVar17 + 0x118) = fVar19;
  *(float *)(puVar17 + 0x11c) = fVar20;
  *(float *)(puVar17 + 0x120) = fVar71;
  *(float *)(puVar17 + 0x124) = fVar72;
  puVar61 = puVar60 + 0x16c0;
  *(undefined1 **)(puVar60 + 0x48) = puVar58 + 0x1c;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar58 = puVar60 + 0x16ac;
  puVar35 = *(undefined8 **)(puVar60 + 0x3c);
  puVar17 = puVar60 + 0x16c0;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar50 = puVar32 + 0x20;
  pfVar22 = *(float **)(puVar60 + 0x20);
  puVar21 = puVar32 + 0x38;
  *(undefined1 **)(puVar60 + 0x4c) = puVar58;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar58 = puVar60 + 0x16bc;
  *(undefined1 **)(puVar60 + 0x40) = puVar27 + 0x1c;
  pfVar22[0x4a] = fVar19;
  pfVar22[0x4b] = fVar20;
  pfVar22[0x4c] = fVar71;
  pfVar22[0x4d] = fVar72;
  puVar44 = puVar32 + 0x28;
  puVar61 = puVar61 + 0xc;
  puVar17 = puVar17 + 0x1c;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(undefined1 **)(puVar60 + 0x50) = puVar58;
  puVar37 = puVar32 + 0x40;
  *(undefined1 **)(puVar60 + 0x54) = puVar61;
  puVar48 = puVar32 + 0x48;
  *(undefined1 **)(puVar60 + 0x58) = puVar17;
  puVar32 = puVar32 + 0x50;
  pfVar22[0x4e] = fVar19;
  pfVar22[0x4f] = fVar20;
  pfVar22[0x50] = fVar71;
  pfVar22[0x51] = fVar72;
  *(undefined1 **)(puVar60 + 0x5c) = puVar60 + 0x16ec;
  *(undefined1 **)(puVar60 + 0x2c) = puVar14;
  *(undefined1 **)(puVar60 + 0x60) = puVar60 + 0x16fc;
  puVar35 = *(undefined8 **)(puVar60 + 0x40);
  auVar152._0_4_ = 15.0;
  *(undefined1 **)(puVar60 + 100) = puVar60 + 0x170c;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar25 = pfVar22;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(undefined1 **)(puVar60 + 0x68) = puVar60 + 0x171c;
  pfVar25[0x52] = fVar19;
  pfVar25[0x53] = fVar20;
  pfVar25[0x54] = fVar71;
  pfVar25[0x55] = fVar72;
  puVar35 = *(undefined8 **)(puVar60 + 0x44);
  puVar50 = *(undefined4 **)(puVar60 + 0x6c);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = *(undefined8 **)(puVar60 + 0x4c);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar44;
    puVar44 = puVar44 + 1;
    *puVar42 = *puVar44;
    puVar44 = puVar44 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar36 = *(undefined8 **)(puVar60 + 0x48);
  pfVar22[0x56] = fVar19;
  pfVar22[0x57] = fVar20;
  pfVar22[0x58] = fVar71;
  pfVar22[0x59] = fVar72;
  iVar26 = *(int *)(puVar60 + 8);
  *puVar36 = auVar146._0_8_;
  puVar36[1] = auVar146._8_8_;
  iVar12 = *(int *)(puVar60 + 0x1c);
  iVar33 = iVar26 + 0xd100;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar50;
    puVar50 = puVar50 + 1;
    *puVar42 = *puVar50;
    puVar50 = puVar50 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar22 = (float *)(iVar33 + 0x4c);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  iVar33 = *(int *)(puVar60 + 0xc);
  pfVar25[0x5a] = fVar19;
  pfVar25[0x5b] = fVar20;
  pfVar25[0x5c] = fVar71;
  pfVar25[0x5d] = fVar72;
  fVar118 = *(float *)(iVar12 + -8);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar21;
    puVar21 = puVar21 + 1;
    *puVar42 = *puVar21;
    puVar21 = puVar21 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  fVar117 = *(float *)(iVar33 + 4);
  pfVar25[0x5e] = fVar19;
  pfVar25[0x5f] = fVar20;
  pfVar25[0x60] = fVar71;
  pfVar25[0x61] = fVar72;
  puVar35 = *(undefined8 **)(puVar60 + 0x50);
  pfVar39 = (float *)(iVar26 + 0x8c3c);
  pfVar25[0x40] = fVar117;
  puVar14 = puVar60 + 0x172c;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  fVar117 = 0.0;
  *pfVar25 = fVar118;
  puVar35 = *(undefined8 **)(puVar60 + 0x54);
  auVar122._12_4_ = 0;
  auVar122._0_12_ = auVar121._4_12_;
  auVar122 = auVar122 << 0x20;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar55 = pfVar25;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar55[0x41] = fVar117;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  pfVar55[0x81] = fVar117;
  pfVar55[0x62] = fVar19;
  pfVar55[99] = fVar20;
  pfVar55[100] = fVar71;
  pfVar55[0x65] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar48;
    puVar48 = puVar48 + 1;
    *puVar42 = *puVar48;
    puVar48 = puVar48 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar48;
    puVar48 = puVar48 + 1;
    *puVar42 = *puVar48;
    puVar48 = puVar48 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar45 = (float *)(puVar60 + 0x1954);
  pfVar55[0x66] = fVar19;
  pfVar55[0x67] = fVar20;
  pfVar55[0x68] = fVar71;
  pfVar55[0x69] = fVar72;
  puVar35 = *(undefined8 **)(puVar60 + 0x58);
  auVar124._0_4_ = auVar122._0_4_;
  auVar124._8_8_ = auVar122._8_8_;
  auVar124._4_4_ = auVar124._0_4_;
  *(undefined1 **)(puVar60 + 0x6c) = puVar14;
  fVar118 = *(float *)(*(int *)(puVar60 + 0xc) + 0x1f8);
  iVar12 = *(int *)(puVar60 + 0x1c);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = *(undefined8 **)(puVar60 + 0x5c);
  puVar37 = (undefined4 *)(iVar12 + 0x160);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar25[0x3f] = fVar118;
  puVar36 = (undefined8 *)(puVar60 + 0x173c);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = *(undefined8 **)(puVar60 + 0x60);
  pfVar25[0x6a] = fVar19;
  pfVar25[0x6b] = fVar20;
  pfVar25[0x6c] = fVar71;
  pfVar25[0x6d] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar55 = pfVar22;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar37;
    puVar37 = puVar37 + 1;
    *puVar42 = *puVar37;
    puVar37 = puVar37 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  iVar12 = *(int *)(puVar60 + 0xc);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar35 = *(undefined8 **)(puVar60 + 100);
  fVar118 = *(float *)(iVar12 + 0x1fc);
  iVar12 = *(int *)(puVar60 + 0x1c);
  pfVar25[0x6e] = fVar19;
  pfVar25[0x6f] = fVar20;
  pfVar25[0x70] = fVar71;
  pfVar25[0x71] = fVar72;
  puVar32 = (undefined4 *)(iVar12 + 0x180);
  pfVar25[0x80] = fVar118;
  iVar12 = *(int *)(puVar60 + 0xc);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  auVar145 = *(undefined1 (*) [16])(iVar12 + 0x1e8);
  pfVar25[0x72] = fVar19;
  pfVar25[0x73] = fVar20;
  pfVar25[0x74] = fVar71;
  pfVar25[0x75] = fVar72;
  iVar12 = *(int *)(puVar60 + 0x1c);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  puVar32 = (undefined4 *)(iVar12 + 0x1a0);
  puVar35 = *(undefined8 **)(puVar60 + 0x68);
  auVar151._8_8_ = auVar145._8_8_;
  auVar151._0_8_ = VectorTranspose(auVar151._8_8_,4);
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  pfVar51 = pfVar39;
  pfVar53 = pfVar25;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = (undefined4 *)(iVar12 + 0x1c0);
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  pfVar25[0x76] = fVar19;
  pfVar25[0x77] = fVar20;
  pfVar25[0x78] = fVar71;
  pfVar25[0x79] = fVar72;
  puVar57 = (undefined4 *)0x380;
  puVar42 = (undefined4 *)0x390;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x388;
  puVar42 = (undefined4 *)0x398;
  lVar67 = 2;
  while( true ) {
    *puVar57 = *puVar32;
    puVar32 = puVar32 + 1;
    *puVar42 = *puVar32;
    puVar32 = puVar32 + 1;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  *(longlong *)(pfVar25 + 0x7e) = auVar151._8_8_;
  puVar35 = *(undefined8 **)(puVar60 + 0x6c);
  pfVar41 = *(float **)(puVar60 + 4);
  *puVar36 = auVar151._0_8_;
  *puVar35 = auVar146._0_8_;
  puVar35[1] = auVar146._8_8_;
  pfVar18 = *(float **)(puVar60 + 0x2c);
  pfVar25[0x7a] = fVar19;
  pfVar25[0x7b] = fVar20;
  pfVar25[0x7c] = fVar71;
  pfVar25[0x7d] = fVar72;
  pfVar23 = pfVar13;
  do {
    fVar118 = *pfVar23;
    pfVar24 = pfVar23 + 1;
    fVar120 = pfVar23[0x41];
    fVar119 = *pfVar53;
    fVar20 = pfVar53[0x41];
    fVar71 = *pfVar18;
    fVar72 = pfVar18[0x41];
    auVar152._4_4_ = (fVar120 * fVar120 + fVar118 * fVar118) * pfVar41[1] + pfVar22[0x41] * *pfVar41
    ;
    pfVar22[0x41] = auVar152._4_4_;
    fVar117 = (fVar20 * fVar20 + fVar119 * fVar119) * pfVar41[1] + pfVar22[0x82] * *pfVar41;
    fVar19 = fVar72 * fVar72 + fVar71 * fVar71;
    pfVar22[0x82] = fVar117;
    uVar68 = in_fpscr & 0xfffffff;
    uVar69 = uVar68 | (uint)(fVar19 < auVar152._0_4_) << 0x1f |
             (uint)(fVar19 == auVar152._0_4_) << 0x1e;
    in_fpscr = uVar69 | (uint)(NAN(fVar19) || NAN(auVar152._0_4_)) << 0x1c;
    bVar65 = (byte)(uVar69 >> 0x18);
    if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar19 = auVar152._0_4_;
    }
    *pfVar22 = *pfVar22 * *pfVar41 + fVar19 * pfVar41[1];
    pfVar22 = pfVar22 + 1;
    auVar152._12_4_ = pfVar39[0x83];
    *pfVar39 = (fVar20 * fVar120 + fVar119 * fVar118) * pfVar41[1] + *pfVar39 * *pfVar41;
    pfVar39[1] = (-(fVar120 * fVar119) + fVar20 * fVar118) * pfVar41[1] + pfVar39[1] * *pfVar41;
    auVar152._8_4_ = *pfVar41;
    pfVar39[0x82] =
         (fVar72 * fVar120 + fVar71 * fVar118) * pfVar41[1] + pfVar39[0x82] * auVar152._8_4_;
    auVar123._8_8_ = auVar124._8_8_;
    auVar123._0_4_ = auVar124._0_4_;
    auVar123._4_4_ = auVar124._4_4_ + auVar152._4_4_;
    auVar124._4_12_ = auVar123._4_12_;
    auVar124._0_4_ = auVar123._0_4_ + fVar117;
    pfVar39[0x83] =
         (-(fVar120 * fVar71) + fVar72 * fVar118) * pfVar41[1] + auVar152._12_4_ * *pfVar41;
    pfVar18 = pfVar18 + 1;
    pfVar23 = pfVar24;
    pfVar39 = pfVar39 + 2;
    pfVar53 = pfVar53 + 1;
  } while (pfVar24 != pfVar45);
  iVar12 = *(int *)(puVar60 + 8);
  if (*(short *)(iVar12 + 0xd684) == 0) {
    uVar69 = uVar68 | (uint)(auVar124._0_4_ < auVar123._4_4_) << 0x1f |
             (uint)(auVar124._0_4_ == auVar123._4_4_) << 0x1e;
    uVar68 = uVar69 | (uint)(NAN(auVar124._0_4_) || NAN(auVar123._4_4_)) << 0x1c;
    bVar65 = (byte)(uVar69 >> 0x18);
    if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar68 >> 0x1c) & 1)) {
      *(undefined2 *)(iVar12 + 0xd684) = 1;
LAB_00082c56:
      memcpy(*(void **)(puVar60 + 0x20),pfVar13,0x208);
    }
  }
  else {
    fVar19 = auVar124._0_4_ * 1.05;
    uVar68 = uVar68 | (uint)(fVar19 < auVar123._4_4_) << 0x1f |
             (uint)(fVar19 == auVar123._4_4_) << 0x1e | (uint)(auVar123._4_4_ <= fVar19) << 0x1d;
    if ((int)uVar68 < 0) {
      *(undefined2 *)(iVar12 + 0xd684) = 0;
    }
    else if (*(short *)(iVar12 + 0xd684) == 1) goto LAB_00082c56;
  }
  if (*(int *)(*(int *)(puVar60 + 8) + 0xd8fc) == 0) {
    auVar124._4_4_ = auVar124._4_4_ * 19.95;
    uVar68 = uVar68 & 0xfffffff | (uint)(auVar124._4_4_ < auVar124._0_4_) << 0x1f |
             (uint)(auVar124._4_4_ == auVar124._0_4_) << 0x1e |
             (uint)(auVar124._0_4_ <= auVar124._4_4_) << 0x1d;
    if ((int)uVar68 < 0) {
      memset((void *)(*(int *)(puVar60 + 8) + 0x4b3c),0,0x4100);
    }
  }
  auVar76._12_4_ = auVar152._12_4_;
  auVar76._0_8_ = auVar152._0_8_;
  auVar76._8_4_ = 0x2edbe6ff;
  pfVar39 = (float *)(puVar60 + 0xa28);
  pfVar45 = (float *)(puVar60 + 0x924);
  pfVar22 = pfVar39;
  pfVar13 = pfVar45;
  do {
    auVar73._0_12_ = auVar76._0_12_;
    auVar73._12_4_ = *pfVar51;
    auVar116._0_4_ = pfVar55[0x41];
    auVar74._0_4_ = pfVar55[0x82];
    auVar74._8_8_ = auVar73._8_8_;
    auVar74._4_4_ = *pfVar55;
    fVar19 = auVar76._8_4_;
    auVar75._0_12_ = auVar74._0_12_;
    auVar75._12_4_ = fVar19 + auVar116._0_4_ * auVar74._0_4_;
    auVar76._4_12_ = auVar75._4_12_;
    auVar76._0_4_ = fVar19 + auVar116._0_4_ * auVar74._4_4_;
    fVar19 = (pfVar51[1] * pfVar51[1] + auVar73._12_4_ * auVar73._12_4_) / auVar75._12_4_;
    auVar85._0_8_ = CONCAT44(fVar19,auVar116._0_4_);
    auVar85._8_4_ = (pfVar51[0x83] * pfVar51[0x83] + pfVar51[0x82] * pfVar51[0x82]) / auVar76._0_4_;
    *pfVar13 = fVar19;
    pfVar13 = pfVar13 + 1;
    *pfVar22 = auVar85._8_4_;
    pfVar22 = pfVar22 + 1;
    pfVar51 = pfVar51 + 2;
    pfVar55 = pfVar55 + 1;
  } while (pfVar39 != pfVar13);
  iVar26 = *(int *)(puVar60 + 0x74);
  iVar12 = *(int *)(puVar60 + 0x30) + iVar26;
  if (iVar26 < iVar12) {
    auVar85._12_4_ = 0.0;
    pfVar22 = pfVar39 + iVar26;
    do {
      fVar19 = auVar85._12_4_;
      auVar85._8_4_ = *pfVar22;
      pfVar22 = pfVar22 + 1;
      auVar85._12_4_ = fVar19 + auVar85._8_4_;
    } while (pfVar39 + iVar12 != pfVar22);
    auVar86._8_4_ = *(undefined4 *)(puVar60 + 0x30);
    auVar86._0_8_ = auVar85._0_8_;
    auVar86._12_4_ = auVar85._12_4_;
    pfVar22 = pfVar45 + iVar26;
    auVar87._4_12_ = auVar86._4_12_;
    auVar87._0_4_ = (float)VectorSignedToFloat(auVar86._8_4_,(byte)(uVar68 >> 0x16) & 3);
    auVar88._0_8_ = auVar87._0_8_;
    auVar88._8_4_ = 0;
    auVar88._12_4_ = auVar85._12_4_;
    auVar89._8_8_ = auVar88._8_8_;
    auVar89._4_4_ = 1.0 - auVar85._12_4_ / auVar87._0_4_;
    auVar89._0_4_ = auVar87._0_4_;
    do {
      auVar145 = auVar89;
      auVar89._12_4_ = *pfVar22;
      pfVar22 = pfVar22 + 1;
      auVar78._0_8_ = auVar145._0_8_;
      auVar78._8_4_ = auVar145._8_4_ + auVar89._12_4_;
      auVar89._0_12_ = auVar78;
    } while (pfVar45 + iVar12 != pfVar22);
    fVar19 = auVar78._8_4_ / auVar145._0_4_;
  }
  else {
    auVar115._8_4_ = 0;
    auVar115._0_8_ = auVar85._0_8_;
    auVar115._12_4_ =
         (float)VectorSignedToFloat(*(undefined4 *)(puVar60 + 0x30),(byte)(uVar68 >> 0x16) & 3);
    fVar19 = 0.0 / auVar115._12_4_;
    auVar116._8_8_ = auVar115._8_8_;
    auVar116._4_4_ = 1.0 - fVar19;
    auVar78 = auVar116._0_12_;
  }
  pfVar22 = (float *)(*(int *)(puVar60 + 8) + 0xd564);
  auVar125._8_8_ = auVar124._8_8_;
  auVar125._4_4_ = *pfVar22;
  auVar125._0_4_ = fVar19;
  fVar20 = auVar78._4_4_;
  uVar69 = uVar68 & 0xfffffff | (uint)(fVar20 < 0.75) << 0x1f | (uint)(fVar20 == 0.75) << 0x1e |
           (uint)(0.75 <= fVar20) << 0x1d;
  if (((int)uVar69 < 0) &&
     (uVar68 = uVar68 & 0xfffffff | (uint)(auVar125._4_4_ < fVar20) << 0x1f |
               (uint)(auVar125._4_4_ == fVar20) << 0x1e,
     uVar69 = uVar68 | (uint)(NAN(auVar125._4_4_) || NAN(fVar20)) << 0x1c,
     bVar65 = (byte)(uVar68 >> 0x18),
     !(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar69 >> 0x1c) & 1))) {
    *pfVar22 = fVar20;
    auVar125._4_4_ = fVar20;
  }
  fVar19 = auVar125._0_4_;
  uVar69 = uVar69 & 0xfffffff;
  uVar68 = uVar69 | (uint)(fVar19 < 0.98) << 0x1f | (uint)(fVar19 == 0.98) << 0x1e;
  uVar70 = uVar68 | (uint)NAN(fVar19) << 0x1c;
  bVar65 = (byte)(uVar68 >> 0x18);
  fVar71 = auVar125._4_4_;
  if (((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar70 >> 0x1c) & 1)) ||
     (uVar68 = uVar69 | (uint)(fVar20 < 0.9) << 0x1f | (uint)(fVar20 == 0.9) << 0x1e,
     uVar70 = uVar68 | (uint)NAN(fVar20) << 0x1c, bVar65 = (byte)(uVar68 >> 0x18),
     (bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar70 >> 0x1c) & 1))) {
    if ((fVar19 < 0.95) || (fVar20 < 0.8)) {
      iVar12 = *(int *)(puVar60 + 8);
      *(undefined2 *)(iVar12 + 0xd680) = 0;
      uVar69 = uVar70 & 0xfffffff | (uint)(fVar71 == 1.0) << 0x1e;
      if ((byte)(uVar69 >> 0x1e) != 0) {
        puVar57 = (undefined4 *)(iVar12 + 0xd570);
        *(undefined2 *)(iVar12 + 0xd682) = 0;
        *puVar57 = *(undefined4 *)(*(int *)(puVar60 + 0x80) + *(int *)(iVar12 + 0xd578) * 4);
LAB_00082f2c:
        auVar91._0_8_ = auVar78._0_8_;
        auVar91._8_4_ = 0x3f800000;
        auVar91._12_4_ = 1.0;
        *(undefined1 **)(puVar60 + 0x70) = puVar60 + 0xb38;
        pfVar13 = (float *)(puVar60 + 0xb2c);
        *(float **)(puVar60 + 0x2c) = pfVar13;
        do {
          auVar145 = auVar91;
          auVar91._0_12_ = auVar145._0_12_;
          fVar19 = *pfVar39;
          pfVar39 = pfVar39 + 1;
          auVar91._12_4_ = auVar145._8_4_ - fVar19;
          *pfVar13 = auVar91._12_4_;
          pfVar13 = pfVar13 + 1;
        } while (pfVar39 != (float *)(puVar60 + 0xb2c));
        auVar125._0_4_ = auVar145._4_4_;
        goto LAB_00082f58;
      }
    }
    else {
      uVar69 = uVar70 & 0xfffffff | (uint)(fVar71 == 1.0) << 0x1e;
      if ((byte)(uVar69 >> 0x1e) != 0) {
        iVar12 = *(int *)(puVar60 + 8);
        puVar57 = (undefined4 *)(iVar12 + 0xd570);
        iVar26 = *(int *)(puVar60 + 0x80);
        *(undefined2 *)(iVar12 + 0xd682) = 0;
        *puVar57 = *(undefined4 *)(iVar26 + *(int *)(iVar12 + 0xd578) * 4);
        if (*(short *)(iVar12 + 0xd680) != 1) goto LAB_00082f2c;
        goto LAB_00082dca;
      }
      if (*(short *)(*(int *)(puVar60 + 8) + 0xd680) == 1) goto LAB_00083dae;
    }
    auVar109._12_4_ = 0x3f800000;
    auVar109._0_12_ = auVar78;
    auVar108._8_8_ = auVar109._8_8_;
    auVar108._0_8_ = 0x3f80000000000000;
    *(undefined1 **)(puVar60 + 0x70) = puVar60 + 0xb38;
    pfVar55 = (float *)(puVar60 + 0xb2c);
    *(float **)(puVar60 + 0x2c) = pfVar55;
    *(undefined2 *)(*(int *)(puVar60 + 8) + 0xd682) = 1;
    pfVar13 = pfVar39;
    do {
      while( true ) {
        fVar19 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        auVar110._0_8_ = auVar108._0_8_;
        auVar110._8_4_ = *pfVar45;
        pfVar45 = pfVar45 + 1;
        auVar110._12_4_ = auVar108._4_4_ - fVar19;
        uVar68 = uVar69 & 0xfffffff | (uint)(auVar110._12_4_ < auVar110._8_4_) << 0x1f |
                 (uint)(auVar110._12_4_ == auVar110._8_4_) << 0x1e;
        uVar69 = uVar68 | (uint)(NAN(auVar110._12_4_) || NAN(auVar110._8_4_)) << 0x1c;
        bVar65 = (byte)(uVar68 >> 0x18);
        auVar108 = auVar110;
        if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar69 >> 0x1c) & 1)) break;
        *pfVar55 = auVar110._8_4_;
        pfVar55 = pfVar55 + 1;
        if (pfVar45 == pfVar39) goto LAB_00083708;
      }
      *pfVar55 = auVar110._12_4_;
      pfVar55 = pfVar55 + 1;
    } while (pfVar45 != pfVar39);
LAB_00083708:
    pvVar56 = *(void **)(puVar60 + 0x24);
    __nmemb = *(size_t *)(puVar60 + 0x30);
    iVar12 = *(int *)(puVar60 + 8);
    memcpy(pvVar56,(void *)(*(int *)(puVar60 + 0x2c) + *(int *)(puVar60 + 0x74) * 4),__nmemb << 2);
    puVar57 = (undefined4 *)(iVar12 + 0xd570);
    qsort(pvVar56,__nmemb,4,(__compar_fn_t)&LAB_000816a0_1);
    auVar77 = auVar125._4_12_;
    fVar20 = (float)VectorSignedToFloat(__nmemb - 1,(byte)(uVar69 >> 0x16) & 3);
    fVar19 = floorf(fVar20 * 0.75);
    auVar111._0_12_ = auVar110._0_12_;
    auVar111._12_4_ = 0x3f000000;
    auVar133._0_4_ = *(undefined4 *)((int)pvVar56 + (int)fVar19 * 4);
    auVar133._4_12_ = auVar77;
    fVar19 = floorf(fVar20 * 0.5);
    auVar125._8_8_ = auVar133._8_8_;
    auVar125._0_4_ = auVar133._0_4_;
    auVar125._4_4_ = *pfVar22;
    auVar7._4_8_ = auVar111._8_8_;
    auVar7._0_4_ = *(undefined4 *)((int)pvVar56 + (int)fVar19 * 4);
    auVar91._0_12_ = auVar7 << 0x20;
  }
  else {
    iVar12 = *(int *)(puVar60 + 8);
    *(undefined2 *)(iVar12 + 0xd680) = 1;
    uVar69 = uVar69 | (uint)(fVar71 == 1.0) << 0x1e;
    if ((byte)(uVar69 >> 0x1e) == 0) {
LAB_00083dae:
      auVar114._12_4_ = 0x3f800000;
      auVar114._0_12_ = auVar78;
      iVar12 = *(int *)(puVar60 + 8);
      *(undefined2 *)(iVar12 + 0xd682) = 0;
      *(undefined1 **)(puVar60 + 0x70) = puVar60 + 0xb38;
      *(undefined1 **)(puVar60 + 0x2c) = puVar60 + 0xb2c;
      puVar57 = (undefined4 *)(iVar12 + 0xd570);
      memcpy(puVar60 + 0xb2c,pfVar45,0x104);
      auVar8._4_8_ = auVar114._8_8_;
      auVar8._0_4_ = auVar125._0_4_;
      auVar91._0_12_ = auVar8 << 0x20;
      goto LAB_00082f58;
    }
    *(undefined2 *)(iVar12 + 0xd682) = 0;
    puVar57 = (undefined4 *)(iVar12 + 0xd570);
    *puVar57 = *(undefined4 *)(*(int *)(puVar60 + 0x80) + *(int *)(iVar12 + 0xd578) * 4);
LAB_00082dca:
    auVar90._12_4_ = 0x3f800000;
    auVar90._0_12_ = auVar78;
    *(undefined1 **)(puVar60 + 0x70) = puVar60 + 0xb38;
    *(undefined1 **)(puVar60 + 0x2c) = puVar60 + 0xb2c;
    memcpy(puVar60 + 0xb2c,pfVar45,0x104);
    auVar2._4_8_ = auVar90._8_8_;
    auVar2._0_4_ = auVar125._0_4_;
    auVar91._0_12_ = auVar2 << 0x20;
  }
LAB_00082f58:
  lVar67 = auVar91._0_8_;
  auVar92._12_4_ = 0x3f19999a;
  auVar92._0_12_ = auVar91._0_12_;
  puVar42 = *(undefined4 **)(puVar60 + 8);
  fVar19 = auVar91._4_4_;
  uVar69 = uVar69 & 0xfffffff;
  puVar32 = puVar42;
  if (fVar19 < 0.6) {
    auVar106._12_4_ = (float)puVar42[0x3558];
    auVar106._0_12_ = auVar91._0_12_;
    if (fVar19 < auVar106._12_4_) {
      iVar12 = 0;
      puVar32 = *(undefined4 **)(puVar60 + 8);
      *(ulonglong *)(puVar42 + 0x3557) = CONCAT44(fVar19,fVar19);
      iVar26 = 1;
      *(undefined8 *)(puVar42 + 0x355a) = 1;
    }
    else {
      auVar4._4_8_ = auVar106._8_8_;
      auVar4._0_4_ = auVar106._12_4_;
      lVar67 = auVar4._0_8_ << 0x20;
      iVar26 = puVar42[0x355a];
      iVar12 = puVar42[0x355b];
    }
  }
  else {
    auVar3._4_8_ = auVar92._8_8_;
    auVar3._0_4_ = puVar42[0x3558];
    lVar67 = auVar3._0_8_ << 0x20;
    iVar26 = puVar42[0x355a];
    iVar12 = puVar42[0x355b];
  }
  puVar42 = puVar42 + 0x3558;
  fVar19 = (float)VectorSignedToFloat(puVar32[0x35a6],(byte)(uVar69 >> 0x16) & 3);
  auVar93._8_4_ = 0.0008 / fVar19;
  auVar93._0_8_ = lVar67;
  auVar93._12_4_ = 0.0006 / fVar19;
  auVar94._8_8_ = auVar93._8_8_;
  auVar94._4_4_ = auVar93._8_4_ + (float)((ulonglong)lVar67 >> 0x20);
  auVar94._0_4_ = 0x3f800000;
  auVar95._0_12_ = auVar94._0_12_;
  auVar95._12_4_ = auVar93._12_4_ + auVar125._4_4_;
  uVar68 = uVar69 | (uint)(auVar95._12_4_ < 1.0) << 0x1f | (uint)(auVar95._12_4_ == 1.0) << 0x1e |
           (uint)(1.0 <= auVar95._12_4_) << 0x1d;
  if (-1 < (int)(uVar69 | (uint)(auVar94._4_4_ < 1.0) << 0x1f | (uint)(auVar94._4_4_ == 1.0) << 0x1e
                | (uint)(1.0 <= auVar94._4_4_) << 0x1d)) {
    auVar95._0_8_ = 0x3f8000003f800000;
  }
  if (-1 < (int)uVar68) {
    auVar95._12_4_ = (float)auVar95._0_4_;
  }
  *puVar42 = auVar95._4_4_;
  puVar37 = puVar32 + 0x35a6;
  if (iVar26 == 1) {
    iVar12 = iVar12 + 1;
    puVar42 = (undefined4 *)0xd56c;
    puVar37 = puVar32;
  }
  *pfVar22 = auVar95._12_4_;
  if (iVar26 == 1) {
    *(int *)((int)puVar37 + (int)puVar42) = iVar12;
  }
  if (iVar12 == 2) {
    iVar26 = *(int *)(puVar60 + 8);
    auVar142._0_4_ = auVar125._0_4_;
    auVar142._4_4_ = 1e-10;
    *(undefined8 *)(iVar26 + 0xd568) = 0;
    auVar142._12_4_ = auVar125._12_4_;
    auVar142._8_4_ = *(undefined4 *)(&DAT_000be91c + *(int *)(iVar26 + 0xd578) * 4);
    fVar19 = logf(*(float *)(iVar26 + 0xd55c) + 1e-10);
    iVar12 = *(int *)(iVar26 + 0xd578) * 4;
    auVar112._12_4_ = *(float *)(*(int *)(puVar60 + 0x80) + iVar12);
    auVar112._0_8_ = auVar95._0_8_;
    auVar112._8_4_ = fVar19 + auVar142._4_4_;
    fVar19 = auVar142._8_4_ / auVar112._8_4_;
    auVar9._4_8_ = auVar112._8_8_;
    auVar9._0_4_ = fVar19;
    auVar9._12_4_ = 0;
    auVar113 = auVar9 << 0x20;
    uVar69 = uVar68 & 0xfffffff | (uint)(fVar19 < auVar112._12_4_) << 0x1f |
             (uint)(fVar19 == auVar112._12_4_) << 0x1e;
    uVar68 = uVar69 | (uint)(NAN(fVar19) || NAN(auVar112._12_4_)) << 0x1c;
    bVar65 = (byte)(uVar69 >> 0x18);
    if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar68 >> 0x1c) & 1)) {
      auVar141._12_4_ = auVar142._12_4_;
      auVar141._0_8_ = auVar142._0_8_;
      auVar141._8_4_ = *(undefined4 *)(&DAT_000be91c + iVar12);
      fVar19 = logf(*(float *)(iVar26 + 0xd55c) + auVar142._4_4_);
      auVar142._8_8_ = auVar141._8_8_;
      auVar142._0_4_ = auVar141._0_4_;
      auVar142._4_4_ = fVar19 + auVar141._4_4_;
      auVar113._12_4_ = auVar141._8_4_ / auVar142._4_4_;
    }
    *puVar57 = auVar113._12_4_;
  }
  else {
    auVar113._0_12_ = auVar95._0_12_;
    auVar113._12_4_ = (float)*puVar57;
    auVar142 = auVar125;
  }
  iVar12 = *(int *)(puVar60 + 0x10);
  iVar26 = *(int *)(puVar60 + 8);
  *(undefined1 **)(puVar60 + 0x80) = puVar60 + 0x638;
  auVar96._12_4_ = auVar113._12_4_;
  auVar96._0_8_ = auVar113._0_8_;
  auVar96._8_4_ = *(float *)(*(int *)(puVar60 + 8) + 0xd574);
  uVar28 = *(undefined4 *)(puVar60 + 0x20);
  uVar34 = *(undefined4 *)(puVar60 + 0x2c);
  uVar68 = uVar68 & 0xfffffff | (uint)(auVar96._8_4_ < auVar96._12_4_) << 0x1f |
           (uint)(auVar96._8_4_ == auVar96._12_4_) << 0x1e;
  uVar69 = uVar68 | (uint)(NAN(auVar96._8_4_) || NAN(auVar96._12_4_)) << 0x1c;
  bVar65 = (byte)(uVar68 >> 0x18);
  bVar63 = bVar65 >> 7;
  bVar64 = (bool)(bVar65 >> 6 & 1);
  bVar65 = (byte)(uVar69 >> 0x1c) & 1;
  auVar97._4_12_ = auVar96._4_12_;
  if (bVar64 || bVar63 != bVar65) {
    auVar97._0_4_ = 0x3dcccccd;
  }
  else {
    auVar97._8_8_ = auVar96._8_8_;
    auVar97._0_8_ = 0x3f7d70a43c23d70a;
  }
  auVar99._0_4_ = auVar97._0_4_;
  auVar98._0_12_ = auVar97._0_12_;
  auVar98._12_4_ = auVar97._12_4_ * auVar99._0_4_;
  if (bVar64 || bVar63 != bVar65) {
    auVar99._8_8_ = auVar98._8_8_;
    auVar99._4_4_ = 0x3f666666;
    auVar98 = auVar99;
  }
  auVar100._0_12_ = auVar98._0_12_;
  auVar100._12_4_ = auVar98._12_4_ + auVar98._8_4_ * auVar98._4_4_;
  *(float *)(*(int *)(puVar60 + 8) + 0xd574) = auVar100._12_4_;
  puVar57 = *(undefined4 **)(iVar12 + 0x1470);
  pfVar13 = (float *)(puVar60 + 0x61c);
  *(float **)(puVar60 + 0x30) = pfVar13;
  *(float **)(puVar60 + 0x90) = pfVar13;
  (*(code *)*puVar57)(auVar142._0_4_,iVar26,uVar34,uVar28);
  *(undefined4 *)(puVar60 + 0x74) = *(undefined4 *)(iVar26 + 0xa38);
  pfVar22 = (float *)WebRtcSpl_RandUArray(puVar60 + 0x198,0x40,iVar26 + 0xd6a0);
  auVar101._12_4_ = auVar100._12_4_;
  auVar101._0_8_ = auVar100._0_8_;
  auVar101._8_4_ = 0x38000000;
  psVar38 = (short *)(puVar60 + 0x196);
  do {
    psVar38 = psVar38 + 1;
    pfVar39 = (float *)(int)*psVar38;
    fVar19 = (float)VectorSignedToFloat(pfVar39,(byte)(uVar69 >> 0x16) & 3);
    auVar101._12_4_ = fVar19 * auVar101._8_4_;
    *pfVar13 = auVar101._12_4_;
    pfVar13 = pfVar13 + 1;
  } while ((short *)(puVar60 + 0x216) != psVar38);
  auVar127._12_4_ = auVar142._12_4_;
  auVar127._0_8_ = auVar142._0_8_;
  auVar127._8_4_ = 0x40c90fdb;
  pfVar55 = (float *)(puVar60 + 0x1c60);
  pfVar13 = *(float **)(puVar60 + 0x74);
  pfVar51 = (float *)(puVar60 + 0xa4);
  pfVar45 = *(float **)(puVar60 + 0x30);
  pfVar53 = (float *)(puVar60 + 0xa0);
  *(float **)(puVar60 + 0x10) = pfVar55;
  *(float **)(puVar60 + 0x8c) = pfVar55;
  *(float **)(puVar60 + 4) = pfVar45 + 0x40;
  pfVar55[0] = 0.0;
  pfVar55[1] = 0.0;
  do {
    pfVar13 = pfVar13 + 1;
    auVar126._8_8_ = auVar127._8_8_;
    fVar20 = *pfVar45;
    pfVar45 = pfVar45 + 1;
    fVar19 = *pfVar13;
    auVar126._4_4_ = fVar20 * auVar127._8_4_;
    uVar69 = uVar69 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
             (uint)(0.0 <= fVar19) << 0x1d;
    auVar126._0_4_ = SQRT(fVar19);
    if (-1 < (int)uVar69) {
      fVar19 = auVar126._4_4_;
      pfVar22 = pfVar51;
      pfVar39 = pfVar53;
    }
    if ((int)uVar69 < 0) {
      sqrtf(fVar19);
      fVar19 = auVar126._4_4_;
      pfVar22 = pfVar51;
      pfVar39 = pfVar53;
    }
    sincosf(fVar19,pfVar22,pfVar39);
    pfVar18 = *(float **)(puVar60 + 4);
    auVar127._4_12_ = auVar126._4_12_;
    auVar127._0_4_ = -(auVar126._0_4_ * *pfVar51);
    pfVar55[2] = *pfVar53 * auVar126._0_4_;
    pfVar55[3] = auVar127._0_4_;
    pfVar22 = extraout_r0;
    pfVar39 = extraout_r1;
    pfVar55 = pfVar55 + 2;
  } while (pfVar18 != pfVar45);
  auVar128._8_8_ = auVar126._8_8_;
  auVar128._4_4_ = 0x3f800000;
  auVar128._0_4_ = auVar127._0_4_;
  pfVar22 = *(float **)(puVar60 + 0x10);
  pfVar39 = *(float **)(puVar60 + 0x2c);
  pfVar55 = (float *)(puVar60 + 0x174c);
  pfVar13 = (float *)(*(int *)(puVar60 + 0x70) + 0xf8);
  uVar34 = 0;
  pfVar22[0x81] = 0.0;
  do {
    fVar19 = *pfVar39;
    pfVar39 = pfVar39 + 1;
    fVar19 = auVar128._4_4_ + -fVar19 * fVar19;
    uVar68 = uVar69 & 0xfffffff;
    uVar70 = uVar68 | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
    uVar69 = uVar70 | (uint)NAN(fVar19) << 0x1c;
    bVar65 = (byte)(uVar70 >> 0x18);
    if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar69 >> 0x1c) & 1)) {
      auVar128._0_4_ = (float)uVar34;
    }
    else {
      uVar69 = uVar68 | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar19) << 0x1d;
      auVar128._0_4_ = SQRT(fVar19);
      if ((int)uVar69 < 0) {
        *(undefined4 *)(puVar60 + 0x98) = uVar34;
        *(float **)(puVar60 + 0x9c) = pfVar13;
        sqrtf(fVar19);
        uVar34 = *(undefined4 *)(puVar60 + 0x98);
        pfVar13 = *(float **)(puVar60 + 0x9c);
      }
    }
    fVar19 = pfVar22[1];
    *pfVar25 = *pfVar25 + *pfVar22 * auVar128._0_4_;
    pfVar25 = pfVar25 + 1;
    *pfVar55 = *pfVar55 + fVar19 * auVar128._0_4_;
    pfVar55 = pfVar55 + 1;
    pfVar22 = pfVar22 + 2;
  } while (pfVar39 != pfVar13);
  if (*(int *)(*(int *)(puVar60 + 8) + 0xd69c) == 32000) {
    iVar12 = *(int *)(puVar60 + 0x74);
    auVar5._12_4_ = 0;
    auVar5._0_12_ = auVar128._4_12_;
    auVar129 = auVar5 << 0x20;
    pfVar22 = (float *)(iVar12 + 0x80);
    do {
      fVar19 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      uVar69 = uVar69 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
               (uint)(0.0 <= fVar19) << 0x1d;
      auVar130._8_8_ = auVar129._8_8_;
      auVar130._0_4_ = auVar129._0_4_;
      auVar130._4_4_ = SQRT(fVar19);
      if ((int)uVar69 < 0) {
        sqrtf(fVar19);
      }
      auVar129._4_12_ = auVar130._4_12_;
      auVar129._0_4_ = auVar130._0_4_ + auVar130._4_4_;
    } while ((float *)(iVar12 + 0x104) != pfVar22);
    pfVar22 = (float *)(*(int *)(puVar60 + 0x70) + 0x74);
    auVar10._4_8_ = 0;
    auVar10._0_4_ = auVar129._0_4_ / 33.0;
    auVar132._0_12_ = auVar10 << 0x40;
    auVar132._12_4_ = 0x3f800000;
    do {
      fVar19 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      fVar19 = auVar132._12_4_ + -fVar19 * fVar19;
      uVar68 = uVar69 & 0xfffffff;
      uVar70 = uVar68 | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
      uVar69 = uVar70 | (uint)NAN(fVar19) << 0x1c;
      bVar65 = (byte)(uVar70 >> 0x18);
      auVar131._4_12_ = auVar132._4_12_;
      if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar69 >> 0x1c) & 1)) {
        auVar6._12_4_ = 0;
        auVar6._0_12_ = auVar131._4_12_;
        auVar131 = auVar6 << 0x20;
      }
      else {
        uVar69 = uVar68 | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
                 (uint)(0.0 <= fVar19) << 0x1d;
        auVar131._0_4_ = SQRT(fVar19);
        if ((int)uVar69 < 0) {
          sqrtf(fVar19);
        }
      }
      auVar132._0_4_ = auVar131._0_4_;
      auVar132._8_8_ = auVar131._8_8_;
      auVar132._4_4_ = auVar131._4_4_ + auVar132._0_4_;
    } while (pfVar22 != pfVar13);
    pfVar13 = *(float **)(puVar60 + 4);
    auVar144._4_12_ = auVar80._4_12_;
    auVar144._0_4_ = -auVar131._8_4_;
    pfVar25 = *(float **)(puVar60 + 0x90);
    auVar80._0_12_ = auVar132._0_12_;
    auVar80._12_4_ = 0x40c90fdb;
    auVar128._4_12_ = auVar80._4_12_;
    auVar128._0_4_ = auVar132._4_4_ / 33.0;
    pfVar22 = *(float **)(puVar60 + 0x10);
    do {
      fVar19 = *pfVar25;
      pfVar25 = pfVar25 + 1;
      sincosf(fVar19 * auVar128._12_4_,pfVar51,pfVar53);
      fVar19 = *pfVar51;
      pfVar22[2] = *pfVar53 * auVar128._8_4_;
      pfVar22[3] = fVar19 * auVar144._0_4_;
      pfVar22 = pfVar22 + 2;
    } while (pfVar13 != pfVar25);
    iVar12 = *(int *)(puVar60 + 0x10);
    pfVar25 = *(float **)(puVar60 + 0x14);
    *(undefined4 *)(iVar12 + 0x204) = 0;
    pfVar22 = *(float **)(puVar60 + 0x8c);
    do {
      pfVar13 = pfVar22 + 2;
      fVar19 = pfVar22[1];
      *pfVar25 = *pfVar22 * auVar128._0_4_;
      pfVar25[1] = fVar19 * auVar128._0_4_;
      pfVar22 = pfVar13;
      pfVar25 = pfVar25 + 2;
    } while (pfVar13 != (float *)(iVar12 + 0x208));
    iVar12 = *(int *)(puVar60 + 8);
    iVar26 = *(int *)(iVar12 + 0xd720);
  }
  else {
    iVar12 = *(int *)(puVar60 + 8);
    iVar26 = *(int *)(iVar12 + 0xd720);
  }
  if (iVar26 == 1) {
    FUN_000817a0(iVar12 + 0xd704,*(undefined4 *)(puVar60 + 0x20));
  }
  puVar37 = *(undefined4 **)(puVar60 + 0x20);
  puVar50 = *(undefined4 **)(puVar60 + 0x1c);
  FloatVectorNeg(*(undefined1 (*) [16])(puVar37 + 0x42),2,2);
  uVar34 = puVar37[0x40];
  puVar21 = puVar50 + 0x28;
  puVar50[-2] = *puVar37;
  auVar145 = *(undefined1 (*) [16])(puVar37 + 0x46);
  *(undefined4 *)(*(int *)(puVar60 + 0xc) + 4) = uVar34;
  puVar44 = puVar50 + 0x10;
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  puVar32 = puVar50;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar32 = puVar50 + 8;
  FloatVectorNeg(auVar145,2,2);
  puVar48 = puVar50 + 0x18;
  auVar145 = *(undefined1 (*) [16])(puVar37 + 0x4a);
  auVar146 = *(undefined1 (*) [16])(puVar37 + 0x4e);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar145,2,2);
  *(undefined4 **)(puVar60 + 4) = puVar50 + 0x30;
  auVar145 = *(undefined1 (*) [16])(puVar37 + 0x52);
  puVar32 = puVar50 + 0x20;
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar44 = *puVar57;
    puVar44[1] = *puVar42;
    puVar44 = puVar44 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar44 = *puVar57;
    puVar44[1] = *puVar42;
    puVar44 = puVar44 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar146,2,2);
  iVar12 = *(int *)(puVar60 + 0x1c);
  puVar50 = puVar50 + 0x38;
  auVar146 = *(undefined1 (*) [16])(puVar37 + 0x56);
  puVar44 = (undefined4 *)(iVar12 + 0x100);
  puVar59 = (undefined4 *)(iVar12 + 0x160);
  auVar152 = *(undefined1 (*) [16])(puVar37 + 0x5a);
  puVar62 = (undefined4 *)(iVar12 + 0x180);
  puVar52 = (undefined4 *)(iVar12 + 0x1a0);
  puVar54 = (undefined4 *)(iVar12 + 0x1c0);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar48 = *puVar57;
    puVar48[1] = *puVar42;
    puVar48 = puVar48 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar48 = *puVar57;
    puVar48[1] = *puVar42;
    puVar48 = puVar48 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar145,2,2);
  auVar145 = *(undefined1 (*) [16])(puVar37 + 0x5e);
  auVar80 = *(undefined1 (*) [16])(puVar37 + 0x62);
  auVar121 = *(undefined1 (*) [16])(puVar37 + 0x66);
  puVar48 = (undefined4 *)(iVar12 + 0x140);
  puVar37 = (undefined4 *)(iVar12 + 0x120);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar22 = *(float **)(puVar60 + 0xc);
  FloatVectorNeg(auVar146,2,2);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar21 = *puVar57;
    puVar21[1] = *puVar42;
    puVar21 = puVar21 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar21 = *puVar57;
    puVar21[1] = *puVar42;
    puVar21 = puVar21 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar25 = pfVar22 + 0x40;
  FloatVectorNeg(auVar152,2,2);
  puVar32 = *(undefined4 **)(puVar60 + 4);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar32 = *puVar57;
    puVar32[1] = *puVar42;
    puVar32 = puVar32 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar145,2,2);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar50 = *puVar57;
    puVar50[1] = *puVar42;
    puVar50 = puVar50 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar80,2,2);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar44 = *puVar57;
    puVar44[1] = *puVar42;
    puVar44 = puVar44 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar44 = *puVar57;
    puVar44[1] = *puVar42;
    puVar44 = puVar44 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  iVar12 = *(int *)(puVar60 + 0x20);
  FloatVectorNeg(auVar121,2,2);
  auVar145 = *(undefined1 (*) [16])(iVar12 + 0x1a8);
  auVar146 = *(undefined1 (*) [16])(iVar12 + 0x1b8);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar37 = *puVar57;
    puVar37[1] = *puVar42;
    puVar37 = puVar37 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar37 = *puVar57;
    puVar37[1] = *puVar42;
    puVar37 = puVar37 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar145,2,2);
  auVar145 = *(undefined1 (*) [16])(iVar12 + 0x1c8);
  auVar152 = *(undefined1 (*) [16])(iVar12 + 0x1d8);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar48 = *puVar57;
    puVar48[1] = *puVar42;
    puVar48 = puVar48 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar48 = *puVar57;
    puVar48[1] = *puVar42;
    puVar48 = puVar48 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar146,2,2);
  fVar19 = *(float *)(iVar12 + 0x1f8);
  fVar20 = *(float *)(iVar12 + 0x1fc);
  fVar71 = *(float *)(iVar12 + 0x200);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar59 = *puVar57;
    puVar59[1] = *puVar42;
    puVar59 = puVar59 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar59 = *puVar57;
    puVar59[1] = *puVar42;
    puVar59 = puVar59 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar145,2,2);
  auVar145 = *(undefined1 (*) [16])(iVar12 + 0x1e8);
  pfVar22[0x7a] = *(float *)(iVar12 + 0xf4);
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar62 = *puVar57;
    puVar62[1] = *puVar42;
    puVar62 = puVar62 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar62 = *puVar57;
    puVar62[1] = *puVar42;
    puVar62 = puVar62 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar152,2,2);
  fVar72 = *(float *)(iVar12 + 0xf8);
  auVar102._4_4_ = -fVar20;
  auVar102._0_4_ = -fVar19;
  fVar118 = *(float *)(iVar12 + 0xfc);
  pfVar22[0x7b] = -fVar19;
  pfVar22[0x7c] = fVar72;
  pfVar22[0x7e] = fVar118;
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar52 = *puVar57;
    puVar52[1] = *puVar42;
    puVar52 = puVar52 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar52 = *puVar57;
    puVar52[1] = *puVar42;
    puVar52 = puVar52 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  FloatVectorNeg(auVar145,2,2);
  auVar102._8_4_ = -fVar71;
  auVar102._12_4_ = 0;
  auVar102 = auVar102 << 0x20;
  pfVar22[0x7d] = -fVar20;
  puVar57 = (undefined4 *)0x3e0;
  puVar42 = (undefined4 *)0x3f0;
  lVar67 = 2;
  while( true ) {
    *puVar54 = *puVar57;
    puVar54[1] = *puVar42;
    puVar54 = puVar54 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  puVar57 = (undefined4 *)0x3e8;
  puVar42 = (undefined4 *)0x3f8;
  lVar67 = 2;
  while( true ) {
    *puVar54 = *puVar57;
    puVar54[1] = *puVar42;
    puVar54 = puVar54 + 2;
    lVar67 = lVar67 + -1;
    if (lVar67 == 0) break;
    puVar57 = puVar57 + 1;
    puVar42 = puVar42 + 1;
  }
  pfVar22[0x7f] = -fVar71;
  aec_rdft_inverse_128(pfVar22);
  auVar103._8_8_ = auVar102._8_8_;
  auVar103._0_8_ = 0x3c80000000000000;
  pfVar39 = (float *)(*(int *)(puVar60 + 0x1c) + 0xf8);
  puVar43 = (undefined2 *)(*(int *)(puVar60 + 0x80) + -0x1e);
  pfVar13 = (float *)(*(int *)(puVar60 + 8) + 0xd57c);
  do {
    auVar104._12_4_ = auVar103._12_4_;
    auVar104._0_8_ = auVar103._0_8_;
    auVar104._8_4_ = *pfVar22;
    auVar105._4_12_ = auVar104._4_12_;
    auVar105._0_4_ = *pfVar40;
    pfVar40 = pfVar40 + 1;
    auVar79._0_8_ = auVar105._0_8_;
    fVar19 = *pfVar13 + auVar105._0_4_ * auVar104._8_4_ * auVar103._4_4_;
    uVar68 = uVar69 & 0xfffffff;
    uVar70 = uVar68 | (uint)(fVar19 < 32767.0) << 0x1f | (uint)(fVar19 == 32767.0) << 0x1e;
    uVar69 = uVar70 | (uint)NAN(fVar19) << 0x1c;
    *pfVar22 = fVar19;
    pfVar22 = pfVar22 + 1;
    bVar65 = (byte)(uVar70 >> 0x18);
    if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar69 >> 0x1c) & 1)) {
      uVar69 = uVar68 | (uint)(fVar19 < -32768.0) << 0x1f | (uint)(fVar19 == -32768.0) << 0x1e |
               (uint)(-32768.0 <= fVar19) << 0x1d;
      if ((int)uVar69 < 0) {
        uVar30 = 0x8000;
      }
      else {
        uVar30 = (undefined2)(int)fVar19;
      }
    }
    else {
      uVar30 = 0x7fff;
    }
    fVar19 = *pfVar39;
    puVar43 = puVar43 + 1;
    *puVar43 = uVar30;
    pfVar15 = pfVar15 + -1;
    auVar103._12_4_ = fVar19 * auVar103._4_4_;
    auVar79._8_4_ = *pfVar15 * auVar103._12_4_;
    auVar103._0_12_ = auVar79;
    *pfVar39 = auVar103._12_4_;
    pfVar39 = pfVar39 + 1;
    *pfVar13 = auVar79._8_4_;
    pfVar13 = pfVar13 + 1;
  } while (pfVar25 != pfVar22);
  if (*(int *)(*(int *)(puVar60 + 8) + 0xd69c) == 32000) {
    auVar107._12_4_ = 0;
    auVar107._0_12_ = auVar79;
    pfVar22 = (float *)(*(int *)(puVar60 + 0x70) + 0x74);
    do {
      fVar19 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      fVar20 = auVar107._12_4_ + fVar19;
      auVar11._4_4_ = fVar20;
      auVar11._0_4_ = fVar19;
      auVar11._8_8_ = 0;
      auVar107 = auVar11 << 0x40;
    } while (pfVar22 != (float *)(*(int *)(puVar60 + 0x2c) + 0x100));
    pauVar31 = (undefined1 (*) [16])(puVar60 + 0x1a60);
    puVar36 = *(undefined8 **)(puVar60 + 0x1c);
    auVar128._0_4_ = fVar20 * 0.03125;
    uVar34 = (*(undefined4 **)(puVar60 + 0x14))[0x80];
    *(undefined4 *)(puVar36 + -1) = **(undefined4 **)(puVar60 + 0x14);
    puVar35 = puVar36 + 0x3e;
    *(undefined4 *)(*(int *)(puVar60 + 0xc) + 4) = uVar34;
    do {
      auVar145 = *pauVar31;
      pauVar31 = pauVar31 + 1;
      *puVar36 = auVar145._0_8_;
      puVar36[1] = auVar145._8_8_;
      puVar36 = puVar36 + 2;
    } while (puVar36 != puVar35);
    pfVar22 = *(float **)(puVar60 + 0xc);
    *(undefined8 *)(pfVar22 + 0x7e) = *(undefined8 *)(*(int *)(puVar60 + 0x14) + 0x1f8);
    aec_rdft_inverse_128(pfVar22);
    pfVar22 = (float *)(*(int *)(puVar60 + 8) + 0x428);
    pfVar25 = *(float **)(puVar60 + 0x18);
    puVar43 = *(undefined2 **)(puVar60 + 0x10);
    do {
      fVar20 = *pfVar25;
      fVar19 = *pfVar22;
      pfVar22 = pfVar22 + 1;
      *pfVar25 = fVar20 * 0.015625;
      pfVar25 = pfVar25 + 1;
      fVar19 = fVar20 * 0.015625 * 0.4 + auVar128._0_4_ * fVar19;
      uVar68 = uVar69 & 0xfffffff;
      uVar70 = uVar68 | (uint)(fVar19 < 32767.0) << 0x1f | (uint)(fVar19 == 32767.0) << 0x1e;
      uVar69 = uVar70 | (uint)NAN(fVar19) << 0x1c;
      bVar65 = (byte)(uVar70 >> 0x18);
      if ((bool)(bVar65 >> 6 & 1) || bVar65 >> 7 != ((byte)(uVar69 >> 0x1c) & 1)) {
        uVar69 = uVar68 | (uint)(fVar19 < -32768.0) << 0x1f | (uint)(fVar19 == -32768.0) << 0x1e |
                 (uint)(-32768.0 <= fVar19) << 0x1d;
        if ((int)uVar69 < 0) {
          uVar30 = 0x8000;
        }
        else {
          uVar30 = (undefined2)(int)fVar19;
        }
      }
      else {
        uVar30 = 0x7fff;
      }
      puVar29 = puVar43 + 1;
      *puVar43 = uVar30;
      puVar43 = puVar29;
    } while (puVar29 != (undefined2 *)(puVar60 + 0x1ce0));
  }
  memcpy(*(void **)(puVar60 + 0x28),*(void **)(puVar60 + 0x34),0x100);
  memcpy(*(void **)(puVar60 + 0x84),*(void **)(puVar60 + 0x78),0x100);
  iVar12 = *(int *)(puVar60 + 8);
  if (*(int *)(iVar12 + 0xd69c) == 32000) {
    memcpy((void *)(iVar12 + 0x428),(void *)(iVar12 + 0x528),0x100);
  }
  iVar12 = *(int *)(puVar60 + 8);
  memmove((void *)(iVar12 + 0x9254),*(void **)(puVar60 + 0x7c),0x3ef8);
  if (*(int *)(iVar12 + 0xd720) == 1) {
    iVar12 = *(int *)(puVar60 + 8);
    FUN_000817a0(iVar12 + 0xd6b0,*(undefined4 *)(*(int *)(puVar60 + 0x24) + -8));
    FUN_000817a0(iVar12 + 0xd6cc,*(undefined4 *)(puVar60 + 0x94));
    if (*(short *)(iVar12 + 0xd682) != 0) {
      *(int *)(iVar12 + 0xd724) = *(int *)(iVar12 + 0xd724) + 1;
    }
    iVar12 = *(int *)(puVar60 + 8);
    if (*(int *)(iVar12 + 0xd6c0) == 0) {
      fVar71 = *(float *)(iVar12 + 0xd6c4);
      fVar19 = (float)VectorSignedToFloat(*(undefined4 *)(iVar12 + 0xd724),
                                          (byte)(uVar69 >> 0x16) & 3);
      fVar20 = 40.0;
      if (-1 < (int)(uVar69 & 0xfffffff | (uint)(fVar71 < 300000.0) << 0x1f |
                     (uint)(fVar71 == 300000.0) << 0x1e | (uint)(300000.0 <= fVar71) << 0x1d)) {
        fVar20 = 8.0;
      }
      if ((100.0 < fVar19) && (*(int *)(iVar12 + 0xd6b4) == 0)) {
        fVar71 = fVar71 * fVar20;
        fVar19 = *(float *)(iVar12 + 0xd6c8);
        uVar68 = uVar69 & 0xfffffff | (uint)(fVar19 < fVar71) << 0x1f |
                 (uint)(fVar19 == fVar71) << 0x1e;
        uVar69 = uVar68 | (uint)(NAN(fVar19) || NAN(fVar71)) << 0x1c;
        bVar65 = (byte)(uVar68 >> 0x18);
        if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar69 >> 0x1c) & 1)) {
          pfVar22 = (float *)(iVar12 + 0xd6e4);
          fVar20 = *pfVar22;
          auVar134._0_8_ = (ulonglong)(uint)fVar20 << 0x20;
          auVar134._12_4_ = auVar128._12_4_;
          auVar134._8_4_ = 0x2edbe6ff;
          auVar135._8_8_ = auVar134._8_8_;
          auVar135._4_4_ = fVar20 + -*(float *)(iVar12 + 0xd6e0) * 0.99995;
          auVar135._0_4_ = 0x41200000;
          fVar19 = log10f(fVar19 / fVar20 + 1e-10);
          auVar136._4_12_ = auVar135._4_12_;
          auVar136._0_4_ = fVar19 * auVar135._0_4_;
          fVar19 = *(float *)(iVar12 + 0xd6c8) / auVar135._4_4_ + auVar135._8_4_;
          uVar68 = uVar69 & 0xfffffff | (uint)(fVar19 == 0.0) << 0x1e |
                   (uint)(0.0 <= fVar19) << 0x1d;
          bVar65 = (byte)(uVar68 >> 0x18);
          if (!(bool)(bVar65 >> 5 & 1) || (bool)(bVar65 >> 6)) {
            log10f(fVar19);
          }
          auVar153._0_8_ = auVar136._0_8_;
          iVar26 = *(int *)(puVar60 + 8);
          iVar12 = *(int *)(puVar60 + 8);
          fVar20 = auVar136._0_4_;
          *(float *)(iVar26 + 0xd728) = fVar20;
          fVar19 = *(float *)(iVar12 + 0xd738);
          if (*(float *)(iVar26 + 0xd734) < fVar20) {
            *(float *)(iVar26 + 0xd734) = fVar20;
          }
          fVar19 = fVar20 + fVar19;
          fVar71 = *(float *)(*(int *)(puVar60 + 8) + 0xd730);
          uVar69 = uVar68 & 0xfffffff | (uint)(fVar20 < fVar71) << 0x1f |
                   (uint)(fVar20 == fVar71) << 0x1e | (uint)(fVar71 <= fVar20) << 0x1d;
          if ((int)uVar69 < 0) {
            *(float *)(*(int *)(puVar60 + 8) + 0xd730) = fVar20;
          }
          iVar26 = *(int *)(iVar12 + 0xd744) + 1;
          *(int *)(iVar12 + 0xd744) = iVar26;
          *(float *)(iVar12 + 0xd738) = fVar19;
          fVar71 = (float)VectorSignedToFloat(iVar26,(byte)(uVar69 >> 0x16) & 3);
          fVar19 = fVar19 / fVar71;
          uVar69 = uVar68 & 0xfffffff | (uint)(fVar20 < fVar19) << 0x1f |
                   (uint)(fVar20 == fVar19) << 0x1e;
          uVar68 = uVar69 | (uint)(NAN(fVar20) || NAN(fVar19)) << 0x1c;
          *(float *)(iVar12 + 0xd72c) = fVar19;
          bVar65 = (byte)(uVar69 >> 0x18);
          if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar68 >> 0x1c) & 1)) {
            iVar26 = *(int *)(iVar12 + 0xd748) + 1;
            *(int *)(iVar12 + 0xd748) = iVar26;
            auVar137._4_12_ = auVar136._4_12_;
            auVar137._0_4_ = fVar20 + *(float *)(iVar12 + 0xd73c);
            auVar153._0_8_ = auVar137._0_8_;
            fVar19 = (float)VectorSignedToFloat(iVar26,(byte)(uVar68 >> 0x16) & 3);
            *(float *)(iVar12 + 0xd73c) = auVar137._0_4_;
            *(float *)(iVar12 + 0xd740) = auVar137._0_4_ / fVar19;
          }
          iVar26 = *(int *)(puVar60 + 8);
          fVar19 = *(float *)(iVar26 + 0xd700);
          auVar138._8_4_ = 0x41200000;
          auVar138._0_8_ = auVar153._0_8_;
          auVar138._12_4_ = 0x2edbe6ff;
          fVar19 = log10f(*pfVar22 / (fVar19 + fVar19) + 1e-10);
          fVar20 = *(float *)(iVar26 + 0xd700) + -*(float *)(iVar26 + 0xd6fc) * 0.99995;
          auVar139._4_12_ = auVar138._4_12_;
          auVar139._0_4_ = fVar19 * auVar138._8_4_;
          fVar19 = log10f(auVar138._4_4_ / (fVar20 + fVar20) + auVar138._12_4_);
          iVar12 = *(int *)(puVar60 + 8);
          fVar71 = auVar139._0_4_;
          uVar68 = uVar68 & 0xfffffff;
          fVar20 = fVar71 + *(float *)(iVar12 + 0xd780);
          *(float *)(iVar26 + 0xd770) = fVar19 * auVar139._8_4_;
          if (*(float *)(iVar26 + 0xd77c) < fVar71) {
            *(float *)(iVar26 + 0xd77c) = fVar71;
          }
          fVar19 = *(float *)(*(int *)(puVar60 + 8) + 0xd778);
          uVar69 = uVar68 | (uint)(fVar71 < fVar19) << 0x1f | (uint)(fVar71 == fVar19) << 0x1e |
                   (uint)(fVar19 <= fVar71) << 0x1d;
          if ((int)uVar69 < 0) {
            *(float *)(*(int *)(puVar60 + 8) + 0xd778) = fVar71;
          }
          iVar26 = *(int *)(iVar12 + 0xd78c) + 1;
          *(int *)(iVar12 + 0xd78c) = iVar26;
          *(float *)(iVar12 + 0xd780) = fVar20;
          fVar19 = (float)VectorSignedToFloat(iVar26,(byte)(uVar69 >> 0x16) & 3);
          fVar20 = fVar20 / fVar19;
          uVar69 = uVar68 | (uint)(fVar71 < fVar20) << 0x1f | (uint)(fVar71 == fVar20) << 0x1e;
          uVar70 = uVar69 | (uint)(NAN(fVar71) || NAN(fVar20)) << 0x1c;
          *(float *)(iVar12 + 0xd774) = fVar20;
          bVar65 = (byte)(uVar69 >> 0x18);
          if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar70 >> 0x1c) & 1)) {
            iVar26 = *(int *)(iVar12 + 0xd790) + 1;
            *(int *)(iVar12 + 0xd790) = iVar26;
            auVar139._0_4_ = fVar71 + *(float *)(iVar12 + 0xd784);
            fVar19 = (float)VectorSignedToFloat(iVar26,(byte)(uVar70 >> 0x16) & 3);
            *(float *)(iVar12 + 0xd784) = auVar139._0_4_;
            *(float *)(iVar12 + 0xd788) = auVar139._0_4_ / fVar19;
          }
          fVar19 = *(float *)(*(int *)(puVar60 + 8) + 0xd71c);
          fVar20 = fVar19 + -*(float *)(*(int *)(puVar60 + 8) + 0xd718) * 0.99995;
          fVar19 = *pfVar22 / (fVar19 + fVar19) + 1e-10;
          uVar68 = uVar68 | (uint)(fVar19 == 0.0) << 0x1e | (uint)(0.0 <= fVar19) << 0x1d;
          auVar140._4_12_ = auVar139._4_12_;
          auVar140._0_4_ = fVar20 + fVar20;
          auVar153._0_8_ = auVar140._0_8_;
          bVar65 = (byte)(uVar68 >> 0x18);
          if (!(bool)(bVar65 >> 5 & 1) || (bool)(bVar65 >> 6)) {
            log10f(fVar19);
            auVar153._0_8_ = auVar140._0_8_;
          }
          fVar19 = log10f((float)((ulonglong)auVar153._0_8_ >> 0x20) / (float)auVar153._0_8_ + 1e-10
                         );
          iVar26 = *(int *)(puVar60 + 8);
          iVar12 = *(int *)(puVar60 + 8);
          fVar19 = fVar19 * 10.0;
          *(float *)(iVar26 + 0xd74c) = fVar19;
          if (*(float *)(iVar26 + 0xd758) < fVar19) {
            *(float *)(iVar26 + 0xd758) = fVar19;
          }
          fVar71 = *(float *)(*(int *)(puVar60 + 8) + 0xd754);
          fVar20 = fVar19 + *(float *)(iVar12 + 0xd75c);
          uVar69 = uVar68 & 0xfffffff | (uint)(fVar19 < fVar71) << 0x1f |
                   (uint)(fVar19 == fVar71) << 0x1e | (uint)(fVar71 <= fVar19) << 0x1d;
          if ((int)uVar69 < 0) {
            *(float *)(*(int *)(puVar60 + 8) + 0xd754) = fVar19;
          }
          iVar26 = *(int *)(iVar12 + 0xd768) + 1;
          *(int *)(iVar12 + 0xd768) = iVar26;
          *(float *)(iVar12 + 0xd75c) = fVar20;
          fVar71 = (float)VectorSignedToFloat(iVar26,(byte)(uVar69 >> 0x16) & 3);
          fVar20 = fVar20 / fVar71;
          uVar68 = uVar68 & 0xfffffff | (uint)(fVar19 < fVar20) << 0x1f |
                   (uint)(fVar19 == fVar20) << 0x1e;
          uVar69 = uVar68 | (uint)(NAN(fVar19) || NAN(fVar20)) << 0x1c;
          *(float *)(iVar12 + 0xd750) = fVar20;
          bVar65 = (byte)(uVar68 >> 0x18);
          if (!(bool)(bVar65 >> 6 & 1) && bVar65 >> 7 == ((byte)(uVar69 >> 0x1c) & 1)) {
            iVar26 = *(int *)(iVar12 + 0xd76c) + 1;
            *(int *)(iVar12 + 0xd76c) = iVar26;
            fVar19 = fVar19 + *(float *)(iVar12 + 0xd760);
            fVar20 = (float)VectorSignedToFloat(iVar26,(byte)(uVar69 >> 0x16) & 3);
            *(float *)(iVar12 + 0xd760) = fVar19;
            *(float *)(iVar12 + 0xd764) = fVar19 / fVar20;
          }
        }
      }
      *(undefined4 *)(*(int *)(puVar60 + 8) + 0xd724) = 0;
    }
  }
  iVar12 = *(int *)(puVar60 + 8);
  WebRtc_WriteBuffer(*(RingBuffer **)(iVar12 + 0x1c),*(void **)(puVar60 + 0x30),0x40);
  if (*(int *)(iVar12 + 0xd69c) == 32000) {
    WebRtc_WriteBuffer(*(RingBuffer **)(*(int *)(puVar60 + 8) + 0x24),*(void **)(puVar60 + 0x10),
                       0x40);
    return;
  }
  return;
}
