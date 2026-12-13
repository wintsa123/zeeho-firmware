// 功能：功能未能确认；可见对 sprintf、x_SetAttrib 的调用。
// 名称：x_SetAttrib
// 地址：0x19193c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetAttrib(int, char const*, int, int) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_SetAttrib(CMarkup *this,int param_1,char *param_2,int param_3,int param_4)

{
  char acStack_34 [28];

  sprintf(acStack_34,"%d",param_3);
  x_SetAttrib(this,param_1,param_2,acStack_34,param_4);
  return;
}
