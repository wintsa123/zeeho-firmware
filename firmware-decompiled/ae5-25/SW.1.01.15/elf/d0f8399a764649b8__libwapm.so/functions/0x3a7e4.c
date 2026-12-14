// 功能：实现 InitializeHandle：初始化、分配或创建对象并建立所需关联；调用 webrtc::NoiseSuppressionImpl::InitializeHandle、WebRtcSpl_ZerosArrayW16、WebRtcSpl_MemSetW16、WebRtcNsx_set_policy_core，使用字符串 "tcAgc_ProcessAnalog"，并访问全局量 DAT_0004666e，根据条件分支处理。
// 名称：InitializeHandle
// 地址：0x3a7e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::InitializeHandle(void*) const */

undefined4 __thiscall
webrtc::NoiseSuppressionImpl::InitializeHandle(NoiseSuppressionImpl *this,void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined4 unaff_r4;

  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))();
  if ((param_1 == (void *)0x0) || (((iVar1 != 8000 && (iVar1 != 16000)) && (iVar1 != 32000)))) {
    return 0xffffffff;
  }
  *(int *)param_1 = iVar1;
  if (iVar1 == 8000) {
    *(undefined4 *)((int)param_1 + 0x2f34) = 0x50;
    *(undefined2 *)((int)param_1 + 0xc28) = 0x80;
    *(undefined4 *)((int)param_1 + 0xc38) = 7;
    *(undefined **)((int)param_1 + 4) = &DAT_0004666e;
    *(undefined4 *)((int)param_1 + 0xe54) = 0x20000;
    *(undefined4 *)((int)param_1 + 0xc44) = 0x40000;
    pcVar3 = (char *)0xcccd;
  }
  else {
    if ((iVar1 != 16000) && (iVar1 != 32000)) goto LAB_00032c72;
    *(undefined4 *)((int)param_1 + 0x2f34) = 0xa0;
    *(undefined2 *)((int)param_1 + 0xc28) = 0x100;
    *(undefined4 *)((int)param_1 + 0xc38) = 8;
    *(undefined **)((int)param_1 + 4) = &DAT_0004676e;
    *(undefined4 *)((int)param_1 + 0xe54) = 0x33ea4;
    *(undefined4 *)((int)param_1 + 0xc44) = 0x80000;
    pcVar3 = "tcAgc_ProcessAnalog";
  }
  *(char **)((int)param_1 + 0xc48) = pcVar3;
LAB_00032c72:
  iVar1 = (int)*(short *)((int)param_1 + 0xc28) >> 1;
  *(int *)((int)param_1 + 0xc2c) = iVar1;
  *(int *)((int)param_1 + 0xc30) = iVar1 + 1;
  WebRtcSpl_ZerosArrayW16((int)param_1 + 8,0x100);
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0x208,0x100);
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0x2d28,0x100);
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0xb26,0x81);
  puVar5 = (undefined2 *)((int)param_1 + 0x514);
  do {
    puVar4 = puVar5 + 1;
    *puVar5 = 0x800;
    puVar5[0x183] = 0x99;
    puVar5 = puVar4;
  } while (puVar4 != (undefined2 *)((int)param_1 + 0x81a));
  *(undefined4 *)((int)param_1 + 0xb20) = 0x850042;
  *(undefined2 *)((int)param_1 + 0xb24) = 200;
  WebRtcSpl_MemSetW16((int)param_1 + 0x408,0x4000,0x81,200,unaff_r4);
  *(undefined4 *)((int)param_1 + 0xc34) = 0;
  *(undefined2 *)((int)param_1 + 0x15aa) = 0x2000;
  puVar2 = (undefined4 *)((int)param_1 + 0xc4c);
  puVar5 = (undefined2 *)((int)param_1 + 0x14a8);
  do {
    puVar4 = puVar5 + 1;
    *puVar5 = 0;
    puVar2[0x196] = 0;
    *puVar2 = 0;
    puVar2[0x8a] = 0;
    puVar2[0x111] = 0;
    puVar2 = puVar2 + 1;
    puVar5 = puVar4;
  } while (puVar4 != (undefined2 *)((int)param_1 + 0x15aa));
  *(undefined4 *)((int)param_1 + 0xe60) = 0x32;
  *(undefined4 *)((int)param_1 + 0xe5c) = 0x32;
  *(undefined2 *)((int)param_1 + 0xe58) = 6;
  *(undefined4 *)((int)param_1 + 0xe6c) = 0x5000;
  *(undefined4 *)((int)param_1 + 0xe68) = 0x5000;
  *(undefined4 *)((int)param_1 + 0xe50) = *(undefined4 *)((int)param_1 + 0xe54);
  *(undefined2 *)((int)param_1 + 0xe70) = 0;
  *(undefined2 *)((int)param_1 + 0xe64) = 0;
  *(undefined4 *)((int)param_1 + 0x1080) = 0;
  *(undefined4 *)((int)param_1 + 0x1084) = 0;
  *(undefined4 *)((int)param_1 + 0x1088) = 0;
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0x15b8,1000);
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0x2558,1000);
  WebRtcSpl_ZerosArrayW16((int)param_1 + 0x1d88,1000);
  *(undefined4 *)((int)param_1 + 0x15ac) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x15b0) = 0x200;
  *(undefined4 *)((int)param_1 + 0x15b4) = 0;
  *(undefined4 *)((int)param_1 + 0x107c) = 0;
  *(undefined4 *)((int)param_1 + 0x1078) = 0;
  *(undefined4 *)((int)param_1 + 0x2f30) = 0;
  *(undefined4 *)((int)param_1 + 0x2f28) = 0;
  *(undefined4 *)((int)param_1 + 0x2f2c) = 0;
  *(undefined4 *)((int)param_1 + 0x3338) = 0;
  *(undefined4 *)((int)param_1 + 0x333c) = 0;
  *(undefined4 *)((int)param_1 + 0x108c) = 0;
  *(undefined4 *)((int)param_1 + 0x1294) = 0;
  *(undefined4 *)((int)param_1 + 0x1298) = 0;
  *(undefined4 *)((int)param_1 + 0x129c) = 0xf;
  *(undefined4 *)((int)param_1 + 0x12a0) = 0;
  WebRtcNsx_set_policy_core(param_1,0);
  WebRtcNsx_NoiseEstimation = 0x32761;
  WebRtcNsx_PrepareSpectrum = &LAB_000324f4_1;
  WebRtcNsx_SynthesisUpdate = 0x329d9;
  WebRtcNsx_AnalysisUpdate = 0x325d3;
  WebRtcNsx_Denormalize = 0x32679;
  WebRtcNsx_CreateComplexBuffer = &LAB_000325a8_1;
  *(undefined4 *)((int)param_1 + 0xc3c) = 1;
  return 0;
}
