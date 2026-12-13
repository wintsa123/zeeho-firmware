// 功能：功能未能确认。
// 名称：WebRtc_MeanEstimatorFix
// 地址：0x37620
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtc_MeanEstimatorFix(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_3;
  if (param_1 - iVar2 < 0) {
    iVar1 = -(iVar2 - param_1 >> (param_2 & 0xff));
  }
  else {
    iVar1 = param_1 - iVar2 >> (param_2 & 0xff);
  }
  *param_3 = iVar2 + iVar1;
  return;
}
