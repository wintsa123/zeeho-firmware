// 功能：通过过程链接表转发对 UI_new 的调用。
// 名称：UI_new
// 地址：0xe0d18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new(void)

{
  UI *pUVar1;

  pUVar1 = UI_new();
  return pUVar1;
}
