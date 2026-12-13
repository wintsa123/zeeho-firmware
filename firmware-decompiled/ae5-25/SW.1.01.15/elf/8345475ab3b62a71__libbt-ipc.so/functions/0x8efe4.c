// 功能：功能未能确认；可见对 VectorCopyLong、VectorAdd 的调用。
// 名称：WebRtcSpl_SynthesisQMF
// 地址：0x8efe4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_SynthesisQMF
               (undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined2 *param_3,
               int *param_4,int *param_5)

{
  int iVar1;
  undefined2 uVar2;
  int *piVar4;
  int *piVar3;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  int aiStack_a18 [2];
  undefined8 auStack_a10 [3];
  undefined1 auStack_9f8 [608];
  int aiStack_798 [2];
  undefined8 auStack_790 [3];
  undefined1 auStack_778 [604];
  int iStack_51c;
  int local_518 [160];
  int aiStack_298 [160];
  int iStack_18;

  pauVar9 = param_1 + 0x14;
  puVar6 = auStack_778;
  puVar7 = auStack_9f8;
  do {
    auVar10 = *param_1;
    param_1 = param_1 + 1;
    auVar12 = *param_2;
    param_2 = param_2 + 1;
    auVar11 = VectorCopyLong(auVar10._0_8_,2,0);
    auVar10 = VectorCopyLong(auVar10._8_8_,2,0);
    auVar14 = VectorCopyLong(auVar12._0_8_,2,0);
    auVar13 = VectorCopyLong(auVar12._8_8_,2,0);
    auVar15 = VectorAdd(auVar11,auVar14,4);
    auVar12 = VectorSub(auVar11,auVar14,4);
    auVar11 = VectorAdd(auVar10,auVar13,4);
    auVar10 = VectorSub(auVar10,auVar13,4);
    auVar13 = VectorShiftLeft(auVar15,10,0x20,0);
    auVar12 = VectorShiftLeft(auVar12,10,0x20,0);
    auVar11 = VectorShiftLeft(auVar11,10,0x20,0);
    auVar10 = VectorShiftLeft(auVar10,10,0x20,0);
    *(longlong *)(puVar7 + -0x20) = auVar13._0_8_;
    *(longlong *)(puVar7 + -0x18) = auVar13._8_8_;
    *(longlong *)(puVar7 + -0x10) = auVar11._0_8_;
    *(longlong *)(puVar7 + -8) = auVar11._8_8_;
    *(longlong *)(puVar6 + -0x20) = auVar12._0_8_;
    *(longlong *)(puVar6 + -0x18) = auVar12._8_8_;
    *(longlong *)(puVar6 + -0x10) = auVar10._0_8_;
    *(longlong *)(puVar6 + -8) = auVar10._8_8_;
    puVar6 = puVar6 + 0x20;
    puVar7 = puVar7 + 0x20;
  } while (pauVar9 != param_1);
  piVar8 = &iStack_51c;
  WebRtcSpl_AllPassQMF(aiStack_a18,0xa0,local_518,(ushort *)&DAT_000c0350,param_4);
  WebRtcSpl_AllPassQMF(aiStack_798,0xa0,aiStack_298,(ushort *)&DAT_000c0348,param_5);
  piVar3 = aiStack_298;
  do {
    piVar4 = piVar3 + 1;
    iVar1 = *piVar3 + 0x200 >> 10;
    if (*piVar3 + 0x200 < 0x2000000) {
      if (iVar1 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar1;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    piVar8 = piVar8 + 1;
    iVar5 = *piVar8;
    *param_3 = uVar2;
    iVar1 = iVar5 + 0x200 >> 10;
    if (iVar5 + 0x200 < 0x2000000) {
      if (iVar1 < -0x8000) {
        uVar2 = 0x8000;
      }
      else {
        uVar2 = (undefined2)iVar1;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    param_3[1] = uVar2;
    param_3 = param_3 + 2;
    piVar3 = piVar4;
  } while (&iStack_18 != piVar4);
  return;
}
