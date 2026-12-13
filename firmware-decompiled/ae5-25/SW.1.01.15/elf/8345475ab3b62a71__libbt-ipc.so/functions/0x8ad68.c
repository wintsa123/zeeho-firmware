// 功能：功能未能确认；可见对 WebRtc_AddBinaryFarSpectrum 的调用。
// 名称：WebRtc_AddFarSpectrumFix
// 地址：0x8ad68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_AddFarSpectrumFix(void*, unsigned short*, int, int) */

undefined4 WebRtc_AddFarSpectrumFix(void *param_1,ushort *param_2,int param_3,int param_4)

{
  uint uVar1;
  bool bVar2;

  if (param_2 != (ushort *)0x0 && param_1 != (void *)0x0) {
    bVar2 = param_4 == 0xf;
    if (param_4 < 0x10) {
      bVar2 = *(int *)((int)param_1 + 8) == param_3;
    }
    if (bVar2) {
      uVar1 = FUN_0008ac38(param_2,*(undefined4 *)param_1,param_4,(int)param_1 + 4);
      WebRtc_AddBinaryFarSpectrum(*(BinaryDelayEstimatorFarend **)((int)param_1 + 0xc),uVar1);
      return 0;
    }
  }
  return 0xffffffff;
}
