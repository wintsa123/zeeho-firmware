// 功能：功能未能确认；可见对 sprintf、x_AddElem 的调用。
// 名称：x_AddElem
// 地址：0x191c2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AddElem(char const*, int, int) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_AddElem(CMarkup *this,char *param_1,int param_2,int param_3)

{
  char acStack_34 [32];

  sprintf(acStack_34,"%d",param_2);
  x_AddElem(this,param_1,acStack_34,param_3);
  return;
}
