// 功能：通过过程链接表转发对 UI_create_method 的调用。
// 名称：UI_create_method
// 地址：0x17240
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI_METHOD * UI_create_method(char *name)

{
  UI_METHOD *pUVar1;

  pUVar1 = UI_create_method(name);
  return pUVar1;
}
