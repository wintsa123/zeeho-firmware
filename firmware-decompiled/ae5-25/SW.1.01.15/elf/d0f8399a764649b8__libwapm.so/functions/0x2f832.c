// 功能：实现 WebRtcAecm_InitCore：初始化、分配或创建对象并建立所需关联；调用 WebRtc_InitBuffer、memset、WebRtc_InitDelayEstimator、WebRtcAecm_InitEchoPathCore、nControlImpl::ProcessCaptureAudio，使用字符串 "nControlImpl::ProcessCaptureAudio(webrtc::Aud…"，并访问全局量 DAT_00045288，根据条件分支处理。
// 名称：WebRtcAecm_InitCore
// 地址：0x2f832
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_InitCore(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;

  if ((param_2 == 8000) || (param_2 == 16000)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    *(short *)(param_1 + 0x89) = (short)param_2 / 8000;
    WebRtc_InitBuffer(param_1[5]);
    WebRtc_InitBuffer(param_1[6]);
    WebRtc_InitBuffer(param_1[7]);
    WebRtc_InitBuffer(param_1[8]);
    memset(param_1 + 0xe9b,0,0x120);
    memset(param_1 + 0xee3,0,0x120);
    memset(param_1 + 0xf2b,0,0x120);
    memset(param_1 + 0xf73,0,0x90);
    param_1[0x8a] = 0x29a;
    param_1[0xda5] = 0;
    iVar1 = WebRtc_InitDelayEstimator(param_1[0x8b]);
    if (iVar1 == 0) {
      memset((void *)((int)param_1 + 0x232),0,13000);
      memset(param_1 + 0xd40,0,400);
      param_1[0xd3f] = 100;
      param_1[0xda4] = 0xffff0001;
      param_1[0xda6] = 0;
      param_1[0xda7] = 0;
      memset(param_1 + 0xda8,0,0x80);
      *(undefined2 *)(param_1 + 0xdc8) = 0;
      memset((void *)((int)param_1 + 0x3722),0,0x80);
      memset((void *)((int)param_1 + 0x37a2),0,0x80);
      if (param_2 == 8000) {
        puVar3 = &DAT_00045288;
      }
      else {
        puVar3 = &DAT_0004530a;
      }
      WebRtcAecm_InitEchoPathCore(param_1,puVar3);
      memset(param_1 + 0xf9e,0,0x104);
      memset(param_1 + 0xfdf,0,0x82);
      param_1[0x10c3] = 0x10000;
      memset(param_1 + 0x1041,0,0x104);
      memset(param_1 + 0x1082,0,0x104);
      iVar5 = 0x81;
      iVar1 = 0x1081;
      piVar4 = param_1 + 0x1000;
      do {
        iVar2 = iVar1 << 8;
        iVar1 = iVar1 - iVar5;
        iVar5 = iVar5 + -2;
        *piVar4 = iVar2;
        piVar4 = piVar4 + 1;
      } while (iVar5 != 0x43);
      puVar6 = param_1 + 0x101f;
      do {
        puVar7 = puVar6 + 1;
        *puVar6 = "nControlImpl::ProcessCaptureAudio(webrtc::AudioBuffer*)";
        puVar6 = puVar7;
      } while (puVar7 != param_1 + 0x1041);
      param_1[0x10c7] = 0x80007fff;
      param_1[0x10c8] = 0x4010000;
      *(undefined2 *)(param_1 + 0x10c9) = 0;
      param_1[4] = 1;
      param_1[0x10ca] = 0;
      param_1[0x10cb] = 0;
      *(undefined2 *)((int)param_1 + 0x4332) = 0x100;
      param_1[0x10cd] = 0xc000100;
      param_1[0x10ce] = 0x6000100;
      *(undefined2 *)(param_1 + 0x10cf) = 0x500;
      WebRtcAecm_InverseFFTAndWindow = 0x2f49b;
      WebRtcAecm_ResetAdaptiveChannel = 0x2f3b9;
      WebRtcAecm_WindowAndFFT = 0x2f61d;
      WebRtcAecm_StoreAdaptiveChannel = 0x2f41d;
      WebRtcAecm_CalcLinearEnergies = 0x2f369;
      return 0;
    }
  }
  return 0xffffffff;
}
