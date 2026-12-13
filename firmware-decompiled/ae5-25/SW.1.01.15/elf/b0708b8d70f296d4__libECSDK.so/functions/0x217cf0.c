// 功能：功能未能确认；可见函数指针操作。
// 名称：UI_new
// 地址：0x217cf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new(void)

{
  UI *pUVar1;

  pUVar1 = (UI *)(*(code *)&LAB_000e5b4c)(0);
  return pUVar1;
}
