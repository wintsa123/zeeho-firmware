// 功能：定点均值估计器更新：按右移步长把估计值向目标值逼近。
// 名称：WebRtc_MeanEstimatorFix
// 地址：0x8b50c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_MeanEstimatorFix(int, int, int*) */

void WebRtc_MeanEstimatorFix(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_3;
  if (param_1 - iVar2 < 0) {
    iVar1 = -(iVar2 - param_1 >> (param_2 & 0xffU));
  }
  else {
    iVar1 = param_1 - iVar2 >> (param_2 & 0xffU);
  }
  *param_3 = iVar2 + iVar1;
  return;
}
