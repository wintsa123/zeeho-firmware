// 功能：功能未能确认；可见对 sprintf、x_SetData 的调用。
// 名称：x_SetData
// 地址：0x18d1f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetData(int, int) */

void ECSDK_MARKUP::CMarkup::x_SetData(int param_1,int param_2)

{
  int in_r2;
  char acStack_2c [28];

  sprintf(acStack_2c,"%d",in_r2);
  x_SetData((CMarkup *)param_1,param_2,acStack_2c,0);
  return;
}
