// 功能：功能未能确认；可见对 VectorShiftLongLeft、WebRtcSpl_AllPassQMF 的调用。
// 名称：WebRtcSpl_AnalysisQMF
// 地址：0x8eef4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_AnalysisQMF(undefined2 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int *piVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined2 *puVar16;
  longlong lVar17;
  undefined1 in_q8 [16];
  undefined8 in_d18;
  undefined8 in_d19;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 local_a20 [40];
  undefined1 auStack_9f8 [640];
  undefined1 auStack_778 [608];
  int local_518 [160];
  int local_298 [161];

  puVar14 = (undefined4 *)local_a20;
  puVar7 = param_1 + 0x140;
  puVar13 = auStack_778;
  puVar10 = auStack_9f8;
  do {
    puVar8 = (undefined2 *)0x380;
    puVar1 = (undefined2 *)0x390;
    lVar17 = 4;
    puVar9 = puVar10;
    puVar12 = puVar13;
    puVar16 = param_1;
    while( true ) {
      *puVar8 = *puVar16;
      puVar16 = puVar16 + 1;
      *puVar1 = *puVar16;
      puVar16 = puVar16 + 1;
      lVar17 = lVar17 + -1;
      if (lVar17 == 0) break;
      puVar8 = puVar8 + 1;
      puVar1 = puVar1 + 1;
    }
    puVar8 = (undefined2 *)0x388;
    puVar1 = (undefined2 *)0x398;
    lVar17 = 4;
    while( true ) {
      *puVar8 = *puVar16;
      puVar16 = puVar16 + 1;
      *puVar1 = *puVar16;
      puVar16 = puVar16 + 1;
      lVar17 = lVar17 + -1;
      if (lVar17 == 0) break;
      puVar8 = puVar8 + 1;
      puVar1 = puVar1 + 1;
    }
    param_1 = param_1 + 0x10;
    puVar13 = puVar12 + 0x20;
    puVar10 = puVar9 + 0x20;
    auVar20 = VectorShiftLongLeft(in_q8._0_8_,10);
    auVar19 = VectorShiftLongLeft(in_q8._8_8_,10);
    auVar18 = VectorShiftLongLeft(in_d18,10);
    in_q8 = VectorShiftLongLeft(in_d19,10);
    *(longlong *)(puVar12 + -0x20) = auVar20._0_8_;
    *(longlong *)(puVar12 + -0x18) = auVar20._8_8_;
    *(longlong *)(puVar12 + -0x10) = auVar19._0_8_;
    *(longlong *)(puVar12 + -8) = auVar19._8_8_;
    *(longlong *)(puVar9 + -0x20) = auVar18._0_8_;
    *(longlong *)(puVar9 + -0x18) = auVar18._8_8_;
    *(longlong *)(puVar9 + -0x10) = in_q8._0_8_;
    *(longlong *)(puVar9 + -8) = in_q8._8_8_;
  } while (puVar7 != param_1);
  *puVar14 = param_4;
  puVar8 = (undefined2 *)(param_3 + -2);
  puVar7 = (undefined2 *)(param_2 + -2);
  WebRtcSpl_AllPassQMF(puVar14 + 2,0xa0,puVar14 + 0x142,(ushort *)&DAT_000c0348,(int *)*puVar14);
  *puVar14 = puVar14[0x288];
  WebRtcSpl_AllPassQMF(puVar14 + 0xa2,0xa0,puVar14 + 0x1e2,(ushort *)&DAT_000c0350,(int *)*puVar14);
  piVar3 = puVar14 + 0x141;
  piVar11 = puVar14 + 0x1e1;
  do {
    piVar3 = piVar3 + 1;
    iVar6 = *piVar3;
    piVar11 = piVar11 + 1;
    iVar15 = *piVar11;
    iVar5 = iVar15 + iVar6 + 0x400;
    iVar2 = iVar5 >> 0xb;
    if (iVar5 < 0x4000000) {
      if (iVar2 < -0x8000) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = (undefined2)iVar2;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    puVar7 = puVar7 + 1;
    *puVar7 = uVar4;
    iVar5 = (iVar6 - iVar15) + 0x400;
    iVar2 = iVar5 >> 0xb;
    if (iVar5 < 0x4000000) {
      if (iVar2 < -0x8000) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = (undefined2)iVar2;
      }
    }
    else {
      uVar4 = 0x7fff;
    }
    puVar8 = puVar8 + 1;
    *puVar8 = uVar4;
  } while (puVar14 + 0x1e1 != piVar3);
  return;
}
