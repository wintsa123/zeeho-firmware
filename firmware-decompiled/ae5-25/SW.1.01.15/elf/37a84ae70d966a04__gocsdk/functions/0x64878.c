// 功能：功能未能确认。
// 名称：FUN_00064878
// 地址：0x64878
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00064878(void)

{
  WebRtcAec_FilterFar = &LAB_000639b0;
  WebRtcAec_ScaleErrorSignal = &LAB_00064690;
  WebRtcAec_FilterAdaptation = FUN_00064488;
  WebRtcAec_OverdriveAndSuppress = FUN_00064188;
  WebRtcAec_SubbandCoherence = FUN_00063b10;
  WebRtcAec_StoreAsComplex = &LAB_00063924;
  WebRtcAec_PartitionDelay = &LAB_00063878;
  WebRtcAec_WindowData = &LAB_00063800;
  return;
}
