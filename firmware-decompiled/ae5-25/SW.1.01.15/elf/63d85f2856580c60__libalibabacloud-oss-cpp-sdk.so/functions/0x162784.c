// 功能：通过过程链接表转发对 localeconv 的调用。
// 名称：localeconv
// 地址：0x162784
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

lconv * localeconv(void)

{
  lconv *plVar1;

  plVar1 = localeconv();
  return plVar1;
}
