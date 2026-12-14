// 功能：初始化噪声抑制核心：按 8/16 kHz 配置频点数与窗表，初始化 DFT、特征参数、策略及状态。
// 名称：WebRtcNs_InitCore
// 地址：0x87870
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_InitCore(NSinst_t_ *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  NSinst_t_ *pNVar5;
  NSinst_t_ *pNVar6;
  int iVar7;

  if (param_1 == (NSinst_t_ *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 16000 || param_2 == 8000) {
    *(int *)param_1 = param_2;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (param_2 == 8000) {
      uVar4 = 0x41;
      iVar7 = 0x80;
      *(undefined8 *)(param_1 + 4) = 0x5000000050;
      *(undefined **)(param_1 + 0x20) = &DAT_000bee20;
      *(undefined8 *)(param_1 + 0x10) = 0x8000000000;
    }
    else {
      uVar4 = 0x81;
      *(undefined8 *)(param_1 + 4) = 0xa0000000a0;
      iVar7 = 0x100;
      *(undefined **)(param_1 + 0x20) = &DAT_000bf020;
      *(undefined8 *)(param_1 + 0x10) = 0x10000000000;
    }
  }
  else {
    if (param_2 != 32000) {
      return 0xffffffff;
    }
    iVar7 = 0x100;
    *(undefined4 *)param_1 = 32000;
    *(undefined **)(param_1 + 0x20) = &DAT_000bf020;
    uVar4 = 0x81;
    *(undefined4 *)(param_1 + 0x14) = 0x100;
    *(undefined8 *)(param_1 + 4) = 0xa0000000a0;
    *(undefined8 *)(param_1 + 0xc) = 0;
  }
  pNVar6 = param_1 + 0x24;
  *(undefined4 *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x1fe4) = 0;
  memset(pNVar6,0,0x400);
  WebRtc_rdft(iVar7,1,(float *)pNVar6,(int *)(param_1 + 0x1fe4),(float *)(param_1 + 0x21e4));
  memset(pNVar6,0,0x400);
  memset(param_1 + 0x424,0,0x400);
  memset(param_1 + 0x5f90,0,0x400);
  memset(param_1 + 0x1bc0,0,0x204);
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x4100000041000000;
  auVar1 = auVar1 << 0x40 | auVar1;
  pNVar6 = param_1 + 0x15b4;
  do {
    *(undefined4 *)pNVar6 = *(undefined4 *)auVar1;
    *(undefined4 *)(pNVar6 + 4) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(pNVar6 + 8) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(pNVar6 + 0xc) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    pNVar5 = pNVar6 + 0x10;
    *(undefined8 *)(pNVar6 + -0x60c) = 0x3e99999a3e99999a;
    *(undefined8 *)(pNVar6 + -0x604) = 0x3e99999a3e99999a;
    pNVar6 = pNVar5;
  } while (pNVar5 != param_1 + 0x1bb4);
  *(undefined4 *)pNVar5 = 0x41000000;
  auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2 = auVar2 << 0x40 | auVar2;
  pNVar6 = param_1 + 0x1dd4;
  *(undefined4 *)(param_1 + 0x15a8) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x1bb8) = 0x41000000;
  *(undefined4 *)(param_1 + 0x15ac) = 0x3e99999a;
  *(undefined4 *)(param_1 + 0x1bbc) = 0x41000000;
  *(undefined4 *)(param_1 + 0x15b0) = 0x3e99999a;
  *(undefined8 *)(param_1 + 0x1dc4) = 0x8500000042;
  *(undefined8 *)(param_1 + 0x1dcc) = 200;
  do {
    *(undefined4 *)pNVar6 = *(undefined4 *)auVar2;
    *(undefined4 *)(pNVar6 + 4) = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    *(undefined4 *)(pNVar6 + 8) = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    *(undefined4 *)(pNVar6 + 0xc) = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    pNVar6 = pNVar6 + 0x10;
  } while (param_1 + 0x1fd4 != pNVar6);
  *(undefined4 *)(param_1 + 0x1fd4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2a20) = 0x3f000000;
  memset(param_1 + 0x2414,0,0x408);
  auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar3._0_8_ = 0x3f0000003f000000;
  auVar3 = auVar3 << 0x40 | auVar3;
  pNVar6 = param_1 + 0x281c;
  do {
    *(undefined4 *)pNVar6 = *(undefined4 *)auVar3;
    *(undefined4 *)(pNVar6 + 4) = *(undefined4 *)(auVar3 + (undefined1  [16])0x4);
    *(undefined4 *)(pNVar6 + 8) = *(undefined4 *)(auVar3 + (undefined1  [16])0x8);
    *(undefined4 *)(pNVar6 + 0xc) = *(undefined4 *)(auVar3 + (undefined1  [16])0xc);
    pNVar6 = pNVar6 + 0x10;
  } while (param_1 + 0x2a1c != pNVar6);
  *(undefined4 *)(param_1 + 0x2a1c) = 0x3f000000;
  memset(param_1 + 0x2a40,0,0x204);
  memset(param_1 + 0x2c50,0,0x204);
  memset(param_1 + 0x5d8c,0,0x204);
  *(undefined8 *)(param_1 + 0x2a24) = 0x3f000000;
  *(undefined8 *)(param_1 + 0x2a2c) = 0x3f00000000000000;
  *(undefined4 *)(param_1 + 0x2a34) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x2a38) = 0;
  *(undefined4 *)(param_1 + 0x2a3c) = 0;
  memset(param_1 + 0x2eac,0,12000);
  *(undefined8 *)(param_1 + 0x23f8) = 0x3f0000003f000000;
  *(undefined8 *)(param_1 + 0x2400) = 0x3f0000003f800000;
  *(undefined4 *)(param_1 + 0x2408) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x240c) = 0;
  *(undefined4 *)(param_1 + 0x2410) = 0;
  *(undefined8 *)(param_1 + 0x23e4) = 0x2ffffffff;
  *(undefined8 *)(param_1 + 0x23ec) = 500;
  *(undefined4 *)(param_1 + 0x23f4) = 500;
  *(undefined4 *)(param_1 + 0x2c44) = 0;
  *(undefined4 *)(param_1 + 0x2c48) = 0;
  *(undefined4 *)(param_1 + 0x2c4c) = 0;
  *(undefined4 *)(param_1 + 0x2e54) = 0;
  *(undefined4 *)(param_1 + 0x2e58) = 0;
  WebRtcNs_set_feature_extraction_parameters(param_1);
  WebRtcNs_set_policy_core(param_1,0);
  memset(param_1 + 0x824,0,0x780);
  *(undefined4 *)(param_1 + 0xfa4) = 1;
  return 0;
}
