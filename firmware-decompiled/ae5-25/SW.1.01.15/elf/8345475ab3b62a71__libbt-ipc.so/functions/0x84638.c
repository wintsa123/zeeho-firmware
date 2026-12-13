// 功能：功能未能确认；可见对 WebRtc_available_write、WebRtcAec_MoveFarReadPtr 的调用。
// 名称：WebRtcAec_BufferFarendPartition
// 地址：0x84638
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_BufferFarendPartition(AecCore*, float const*) */

void WebRtcAec_BufferFarendPartition(AecCore *param_1,float *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  float fVar4;
  RingBuffer *pRVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  float *__dest;
  float fVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float *pfVar19;
  undefined4 *puVar20;
  float *pfVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  float fVar25;
  undefined4 *puVar26;
  longlong lVar27;
  float fVar28;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 uVar29;
  undefined1 auStack_4a0 [112];
  float local_430 [10];
  undefined4 local_408 [8];
  undefined4 local_3e8 [8];
  undefined4 local_3c8 [38];
  float local_330 [65];
  undefined8 local_22c [65];

  puVar24 = auStack_4a0;
  iVar2 = WebRtc_available_write(*(RingBuffer **)(param_1 + 0xd68c));
  if (iVar2 == 0) {
    WebRtcAec_MoveFarReadPtr(param_1,1);
  }
  __dest = local_430;
  pfVar21 = local_430 + 2;
  puVar14 = local_22c;
  memcpy(__dest,param_2,0x200);
  aec_rdft_forward_128(__dest);
  puVar20 = local_408;
  pfVar19 = (float *)0x380;
  pfVar8 = (float *)0x390;
  lVar27 = 2;
  pfVar6 = pfVar21;
  while( true ) {
    *pfVar19 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    pfVar19 = pfVar19 + 1;
    pfVar8 = pfVar8 + 1;
  }
  pfVar19 = (float *)0x388;
  pfVar8 = (float *)0x398;
  lVar27 = 2;
  while( true ) {
    *pfVar19 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    *pfVar8 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    pfVar19 = pfVar19 + 1;
    pfVar8 = pfVar8 + 1;
  }
  *(undefined1 **)(puVar24 + 0x1c) = puVar24 + 0x284;
  *(undefined1 **)(puVar24 + 0xc) = puVar24 + 0xf8;
  puVar18 = (undefined4 *)(puVar24 + 0xb8);
  puVar10 = *(undefined8 **)(puVar24 + 0x1c);
  puVar12 = (undefined8 *)(puVar24 + 0x294);
  *(undefined8 *)(puVar24 + 0x378) = in_d18;
  *(undefined8 *)(puVar24 + 0x380) = in_d19;
  puVar13 = (undefined4 *)(puVar24 + 0xd8);
  puVar3 = (undefined8 *)(puVar24 + 0x2a4);
  puVar22 = puVar24 + 0x2b4;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  pfVar19 = (float *)(puVar24 + 0x270);
  *(undefined8 **)(puVar24 + 100) = puVar12;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  puVar26 = puVar20;
  while( true ) {
    *puVar1 = *puVar26;
    puVar26 = puVar26 + 1;
    *puVar15 = *puVar26;
    puVar26 = puVar26 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar26;
    puVar26 = puVar26 + 1;
    *puVar15 = *puVar26;
    puVar26 = puVar26 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined4 **)(puVar24 + 0x6c) = puVar13;
  *puVar10 = in_d16;
  puVar10[1] = in_d17;
  puVar11 = *(undefined4 **)(puVar24 + 0xc);
  *(undefined8 *)(puVar24 + 0x388) = in_d18;
  *(undefined8 *)(puVar24 + 0x390) = in_d19;
  *(undefined8 **)(puVar24 + 0x68) = puVar3;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  puVar26 = puVar18;
  while( true ) {
    *puVar1 = *puVar26;
    puVar26 = puVar26 + 1;
    *puVar15 = *puVar26;
    puVar26 = puVar26 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar26;
    puVar26 = puVar26 + 1;
    *puVar15 = *puVar26;
    puVar26 = puVar26 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined1 **)(puVar24 + 0x40) = puVar22;
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar22 = puVar24 + 0x178;
  *(undefined1 **)(puVar24 + 0x24) = puVar24 + 0x118;
  *(undefined8 *)(puVar24 + 0x398) = in_d18;
  *(undefined8 *)(puVar24 + 0x3a0) = in_d19;
  *(undefined1 **)(puVar24 + 0x4c) = puVar24 + 0x2c4;
  puVar23 = puVar24 + 0x138;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined1 **)(puVar24 + 0x38) = puVar23;
  *(undefined1 **)(puVar24 + 0x10) = puVar22;
  *(undefined1 **)(puVar24 + 0x5c) = puVar24 + 0x2d4;
  *(undefined1 **)(puVar24 + 0x18) = puVar24 + 0x2f4;
  *(undefined1 **)(puVar24 + 0x54) = puVar24 + 0x158;
  *(undefined1 **)(puVar24 + 0x28) = puVar24 + 0x198;
  uVar9 = 1;
  *(undefined1 **)(puVar24 + 4) = puVar24 + 0x2e4;
  puVar22 = puVar24 + 0x1d8;
  *(undefined1 **)(puVar24 + 0x20) = puVar24 + 0x304;
  *puVar3 = in_d16;
  puVar3[1] = in_d17;
  *(undefined1 **)(puVar24 + 0x3c) = puVar24 + 0x1b8;
  *(undefined8 *)(puVar24 + 0x3a8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3b0) = in_d19;
  *(undefined1 **)(puVar24 + 0x30) = puVar24 + 0x314;
  fVar4 = 0.0;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  pfVar8 = pfVar19;
  while( true ) {
    *puVar1 = *puVar11;
    puVar11 = puVar11 + 1;
    *puVar15 = *puVar11;
    puVar11 = puVar11 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar11;
    puVar11 = puVar11 + 1;
    *puVar15 = *puVar11;
    puVar11 = puVar11 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar12 = *(undefined8 **)(puVar24 + 0x40);
  *(undefined8 *)(puVar24 + 0x3b8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3c0) = in_d19;
  fVar25 = *__dest;
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x24);
  *(undefined1 **)(puVar24 + 0x58) = puVar22;
  *(undefined1 **)(puVar24 + 0x34) = puVar24 + 0x324;
  puVar22 = puVar24 + 0x1f8;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar12 = *(undefined8 **)(puVar24 + 0x4c);
  *(undefined8 *)(puVar24 + 0x3c8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3d0) = in_d19;
  *(undefined1 **)(puVar24 + 0x14) = puVar22;
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x38);
  *(undefined1 **)(puVar24 + 0x48) = puVar24 + 0x334;
  *(undefined1 **)(puVar24 + 0x2c) = puVar24 + 0x218;
  puVar22 = puVar24 + 0x344;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar12 = *(undefined8 **)(puVar24 + 0x5c);
  *(undefined8 *)(puVar24 + 0x3d8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3e0) = in_d19;
  *(undefined1 **)(puVar24 + 0x50) = puVar22;
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x54);
  *(undefined1 **)(puVar24 + 0x44) = puVar24 + 0x238;
  *(undefined1 **)(puVar24 + 8) = puVar24 + 0x364;
  puVar22 = puVar24 + 0x354;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar12 = *(undefined8 **)(puVar24 + 4);
  *(undefined8 *)(puVar24 + 1000) = in_d18;
  *(undefined8 *)(puVar24 + 0x3f0) = in_d19;
  *(undefined1 **)(puVar24 + 0x60) = puVar22;
  iVar2 = 0xd68c;
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x10);
  *pfVar8 = fVar25;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  fVar28 = __dest[1];
  puVar12 = *(undefined8 **)(puVar24 + 0x18);
  pfVar8[0x41] = fVar4;
  fVar25 = __dest[0x7b];
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  pfVar8[0x81] = fVar4;
  pfVar8[0x40] = fVar28;
  pRVar5 = *(RingBuffer **)(param_1 + iVar2);
  *(undefined8 *)(puVar24 + 0x3f8) = in_d18;
  *(undefined8 *)(puVar24 + 0x400) = in_d19;
  puVar13 = *(undefined4 **)(puVar24 + 0x28);
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined8 *)(puVar24 + 0x408) = in_d18;
  *(undefined8 *)(puVar24 + 0x410) = in_d19;
  puVar12 = *(undefined8 **)(puVar24 + 0x20);
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x3c);
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined8 *)(puVar24 + 0x418) = in_d18;
  *(undefined8 *)(puVar24 + 0x420) = in_d19;
  puVar12 = *(undefined8 **)(puVar24 + 0x30);
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x58);
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined8 *)(puVar24 + 0x428) = in_d18;
  *(undefined8 *)(puVar24 + 0x430) = in_d19;
  puVar12 = *(undefined8 **)(puVar24 + 0x34);
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x14);
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined8 *)(puVar24 + 0x438) = in_d18;
  *(undefined8 *)(puVar24 + 0x440) = in_d19;
  puVar12 = *(undefined8 **)(puVar24 + 0x48);
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x2c);
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  uVar29 = *(undefined8 *)(__dest + 0x7c);
  fVar4 = __dest[0x7d];
  *(undefined8 *)(puVar24 + 0x448) = in_d18;
  *(undefined8 *)(puVar24 + 0x450) = in_d19;
  puVar12 = *(undefined8 **)(puVar24 + 0x50);
  fVar28 = __dest[0x7e];
  pfVar8[0x7f] = fVar4;
  pfVar8[0x7e] = fVar25;
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar13 = *(undefined4 **)(puVar24 + 0x44);
  uVar29 = VectorTranspose(uVar29,4);
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar13;
    puVar13 = puVar13 + 1;
    *puVar15 = *puVar13;
    puVar13 = puVar13 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined8 *)(puVar24 + 0x458) = in_d18;
  *(undefined8 *)(puVar24 + 0x460) = in_d19;
  puVar12 = *(undefined8 **)(puVar24 + 8);
  pfVar8[0x3f] = fVar28;
  *puVar12 = uVar29;
  puVar12 = *(undefined8 **)(puVar24 + 0x60);
  fVar4 = __dest[0x7f];
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  pfVar8[0x80] = fVar4;
  WebRtc_WriteBuffer(pRVar5,pfVar19,uVar9);
  memcpy(__dest,param_2,0x200);
  pfVar17 = (float *)&DAT_000be818;
  pfVar19 = (float *)&DAT_000be91c;
  pfVar6 = __dest;
  pfVar7 = (float *)(puVar24 + 0x170);
  do {
    fVar4 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar19 = pfVar19 + -1;
    fVar25 = *pfVar19;
    *pfVar6 = *pfVar6 * fVar4;
    pfVar6 = pfVar6 + 1;
    *pfVar7 = fVar25 * *pfVar7;
    pfVar7 = pfVar7 + 1;
  } while (pfVar6 != (float *)(puVar24 + 0x170));
  iVar2 = 0xd690;
  aec_rdft_forward_128(__dest);
  pfVar19 = (float *)0x380;
  pfVar6 = (float *)0x390;
  lVar27 = 2;
  while( true ) {
    *pfVar19 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    *pfVar6 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    pfVar19 = pfVar19 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar19 = (float *)0x388;
  pfVar6 = (float *)0x398;
  lVar27 = 2;
  while( true ) {
    *pfVar19 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    *pfVar6 = *pfVar21;
    pfVar21 = pfVar21 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    pfVar19 = pfVar19 + 1;
    pfVar6 = pfVar6 + 1;
  }
  puVar12 = *(undefined8 **)(puVar24 + 0x1c);
  fVar4 = 0.0;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  uVar9 = 1;
  *(undefined8 *)(puVar24 + 0x378) = in_d18;
  *(undefined8 *)(puVar24 + 0x380) = in_d19;
  puVar1 = (undefined4 *)0x380;
  puVar15 = (undefined4 *)0x390;
  lVar27 = 2;
  pfVar19 = pfVar8;
  while( true ) {
    *puVar1 = *puVar20;
    puVar20 = puVar20 + 1;
    *puVar15 = *puVar20;
    puVar20 = puVar20 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  puVar1 = (undefined4 *)0x388;
  puVar15 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar1 = *puVar20;
    puVar20 = puVar20 + 1;
    *puVar15 = *puVar20;
    puVar20 = puVar20 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar1 = puVar1 + 1;
    puVar15 = puVar15 + 1;
  }
  *puVar12 = in_d16;
  puVar12[1] = in_d17;
  puVar14 = *(undefined8 **)(puVar24 + 100);
  *(undefined8 *)(puVar24 + 0x388) = in_d18;
  *(undefined8 *)(puVar24 + 0x390) = in_d19;
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar18;
    puVar18 = puVar18 + 1;
    *puVar1 = *puVar18;
    puVar18 = puVar18 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar18;
    puVar18 = puVar18 + 1;
    *puVar1 = *puVar18;
    puVar18 = puVar18 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  fVar25 = *__dest;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x6c);
  *(undefined8 *)(puVar24 + 0x398) = in_d18;
  *(undefined8 *)(puVar24 + 0x3a0) = in_d19;
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x68);
  *(undefined8 *)(puVar24 + 0x3a8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3b0) = in_d19;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0xc);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x40);
  *(undefined8 *)(puVar24 + 0x3b8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3c0) = in_d19;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x24);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x4c);
  *(undefined8 *)(puVar24 + 0x3c8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3d0) = in_d19;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x38);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x5c);
  *(undefined8 *)(puVar24 + 0x3d8) = in_d18;
  *(undefined8 *)(puVar24 + 0x3e0) = in_d19;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x54);
  fVar28 = __dest[1];
  pfVar19[0x81] = fVar4;
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 4);
  *(undefined8 *)(puVar24 + 1000) = in_d18;
  *(undefined8 *)(puVar24 + 0x3f0) = in_d19;
  pfVar19[0x41] = fVar4;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x10);
  *pfVar19 = fVar25;
  pfVar19[0x40] = fVar28;
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x18);
  pRVar5 = *(RingBuffer **)(param_1 + iVar2);
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  *(undefined8 *)(puVar24 + 0x3f8) = in_d18;
  *(undefined8 *)(puVar24 + 0x400) = in_d19;
  puVar15 = *(undefined4 **)(puVar24 + 0x28);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x20);
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  *(undefined8 *)(puVar24 + 0x408) = in_d18;
  *(undefined8 *)(puVar24 + 0x410) = in_d19;
  puVar15 = *(undefined4 **)(puVar24 + 0x3c);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x30);
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  *(undefined8 *)(puVar24 + 0x418) = in_d18;
  *(undefined8 *)(puVar24 + 0x420) = in_d19;
  puVar15 = *(undefined4 **)(puVar24 + 0x58);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar14 = *(undefined8 **)(puVar24 + 0x34);
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  *(undefined8 *)(puVar24 + 0x428) = in_d18;
  *(undefined8 *)(puVar24 + 0x430) = in_d19;
  puVar15 = *(undefined4 **)(puVar24 + 0x14);
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  fVar28 = __dest[0x7b];
  *(undefined8 *)(puVar24 + 0x438) = in_d18;
  *(undefined8 *)(puVar24 + 0x440) = in_d19;
  puVar14 = *(undefined8 **)(puVar24 + 0x48);
  fVar25 = __dest[0x7d];
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x2c);
  uVar29 = *(undefined8 *)(__dest + 0x7c);
  fVar4 = __dest[0x7e];
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  fVar16 = __dest[0x7f];
  *(undefined8 *)(puVar24 + 0x448) = in_d18;
  *(undefined8 *)(puVar24 + 0x450) = in_d19;
  puVar14 = *(undefined8 **)(puVar24 + 0x50);
  uVar29 = VectorTranspose(uVar29,4);
  pfVar19[0x7e] = fVar28;
  pfVar19[0x7f] = fVar25;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  puVar15 = *(undefined4 **)(puVar24 + 0x44);
  pfVar19[0x80] = fVar16;
  puVar20 = (undefined4 *)0x380;
  puVar1 = (undefined4 *)0x390;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  puVar20 = (undefined4 *)0x388;
  puVar1 = (undefined4 *)0x398;
  lVar27 = 2;
  while( true ) {
    *puVar20 = *puVar15;
    puVar15 = puVar15 + 1;
    *puVar1 = *puVar15;
    puVar15 = puVar15 + 1;
    lVar27 = lVar27 + -1;
    if (lVar27 == 0) break;
    puVar20 = puVar20 + 1;
    puVar1 = puVar1 + 1;
  }
  **(undefined8 **)(puVar24 + 8) = uVar29;
  *(undefined8 *)(puVar24 + 0x458) = in_d18;
  *(undefined8 *)(puVar24 + 0x460) = in_d19;
  puVar14 = *(undefined8 **)(puVar24 + 0x60);
  pfVar19[0x3f] = fVar4;
  *puVar14 = in_d16;
  puVar14[1] = in_d17;
  WebRtc_WriteBuffer(pRVar5,pfVar8,uVar9);
  return;
}
