// 功能：通过过程链接表转发对 UI_get_default_method 的调用。
// 名称：UI_get_default_method
// 地址：0xe4ecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI_METHOD * UI_get_default_method(void)

{
  UI_METHOD *pUVar1;

  pUVar1 = UI_get_default_method();
  return pUVar1;
}
