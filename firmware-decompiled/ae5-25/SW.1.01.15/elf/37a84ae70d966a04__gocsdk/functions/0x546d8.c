// 功能：实现 thunk_FUN_000653b4：处理相关业务逻辑；调用 FUN_0007cbac、FUN_0007cb80、FUN_0007c6f0、FUN_0007c684、FUN_000652a0，操作全局量 DAT_00094a24、LAB_00065448，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_000653b4
// 地址：0x546d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_000653b4(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 8000 || param_2 == 16000) {
    *param_1 = param_2;
    if (param_2 == 8000) {
      param_1[0xc4d] = 0x50;
      iVar4 = 0x41;
      param_1[0x30a] = 0x80;
      iVar6 = 0x40;
      param_1[1] = (int)&DAT_00094a24;
      param_1[0x30e] = 7;
      param_1[0x395] = 0x20000;
      param_1[0x311] = 0x40000;
      param_1[0x312] = 0xcccd;
      goto LAB_00065448;
    }
  }
  else {
    if (param_2 != 32000 && param_2 != 48000) {
      return 0xffffffff;
    }
    *param_1 = param_2;
  }
  iVar4 = 0x81;
  iVar6 = 0x80;
  param_1[0xc4d] = 0xa0;
  param_1[1] = (int)&DAT_00094b24;
  param_1[0x395] = (int)&DAT_00033ea4;
  param_1[0x312] = 0x1999a;
  param_1[0x30a] = 0x100;
  param_1[0x30e] = 8;
  param_1[0x311] = 0x80000;
LAB_00065448:
  param_1[0x30b] = iVar6;
  param_1[0x30c] = iVar4;
  if (param_1[0xd51] != 0) {
    FUN_0007cbac();
  }
  iVar4 = FUN_0007cb80(param_1[0x30e]);
  param_1[0xd51] = iVar4;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  FUN_0007c6f0(param_1 + 2,0x100);
  FUN_0007c6f0(param_1 + 0x82,0x100);
  FUN_0007c6f0(param_1 + 0xb4a,0x200);
  FUN_0007c6f0((int)param_1 + 0xb26,0x81);
  piVar3 = (int *)((int)param_1 + 0x512);
  piVar1 = param_1 + 0x206;
  do {
    piVar3 = (int *)((int)piVar3 + 2);
    *(undefined2 *)piVar3 = 0x800;
    piVar1 = (int *)((int)piVar1 + 2);
    *(undefined2 *)piVar1 = 0x99;
  } while (piVar3 != param_1 + 0x206);
  *(undefined2 *)(param_1 + 0x2c8) = 0x42;
  *(undefined2 *)((int)param_1 + 0xb22) = 0x85;
  *(undefined2 *)(param_1 + 0x2c9) = 200;
  FUN_0007c684(param_1 + 0x102,0x4000,0x81);
  puVar7 = (undefined2 *)((int)param_1 + 0x14a6);
  piVar5 = param_1 + 0x4a8;
  piVar3 = param_1 + 0x312;
  piVar2 = param_1 + 0x423;
  iVar4 = 0x81;
  param_1[0x30d] = 0;
  *(undefined2 *)((int)param_1 + 0x15aa) = 0x2000;
  piVar1 = param_1 + 0x39c;
  do {
    iVar4 = iVar4 + -1;
    puVar7 = puVar7 + 1;
    *puVar7 = 0;
    piVar5 = piVar5 + 1;
    *piVar5 = 0;
    piVar3 = piVar3 + 1;
    *piVar3 = 0;
    piVar1 = piVar1 + 1;
    *piVar1 = 0;
    piVar2 = piVar2 + 1;
    *piVar2 = 0;
  } while (iVar4 != 0);
  param_1[0x398] = 0x32;
  param_1[0x397] = 0x32;
  param_1[0x39b] = 0x5000;
  param_1[0x39a] = 0x5000;
  param_1[0x394] = param_1[0x395];
  *(undefined2 *)(param_1 + 0x396) = 6;
  *(undefined2 *)(param_1 + 0x39c) = 0;
  *(undefined2 *)(param_1 + 0x399) = 0;
  param_1[0x420] = 0;
  param_1[0x421] = 0;
  param_1[0x422] = 0;
  FUN_0007c6f0(param_1 + 0x56e,1000);
  FUN_0007c6f0(param_1 + 0x956,1000);
  FUN_0007c6f0(param_1 + 0x762,1000);
  param_1[0x56d] = 0;
  param_1[0x41f] = 0;
  param_1[0x41e] = 0;
  param_1[0x56b] = -1;
  param_1[0x56c] = 0x200;
  param_1[0xc4c] = 0;
  param_1[0xc4a] = 0;
  param_1[0xc4b] = 0;
  param_1[0xd4e] = 0;
  param_1[0xd4f] = 0;
  param_1[0x423] = 0;
  param_1[0x4a5] = 0;
  param_1[0x4a6] = 0;
  param_1[0x4a8] = 0;
  param_1[0x4a7] = 0xf;
  FUN_000652a0(param_1,0);
  WebRtcNsx_Denormalize = FUN_00064b44;
  WebRtcNsx_NormalizeRealBuffer = &LAB_00064bb4;
  WebRtcNsx_NoiseEstimation = WebRtcNsx_NoiseEstimationNeon;
  WebRtcNsx_PrepareSpectrum = WebRtcNsx_PrepareSpectrumNeon;
  WebRtcNsx_SynthesisUpdate = WebRtcNsx_SynthesisUpdateNeon;
  param_1[0x30f] = 1;
  WebRtcNsx_AnalysisUpdate = WebRtcNsx_AnalysisUpdateNeon;
  return 0;
}
