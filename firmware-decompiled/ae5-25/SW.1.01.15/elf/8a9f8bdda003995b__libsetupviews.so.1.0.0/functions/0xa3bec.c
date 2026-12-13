// 功能：功能未能确认；可见对 qRegisterResourceData 的调用。
// 名称：qInitResources_setupres
// 地址：0xa3bec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qInitResources_setupres() */

undefined4 qInitResources_setupres(void)

{
  qRegisterResourceData(1,"","","");
  return 1;
}
