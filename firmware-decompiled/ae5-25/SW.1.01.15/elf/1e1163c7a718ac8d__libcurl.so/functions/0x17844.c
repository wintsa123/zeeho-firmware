// 功能：通过过程链接表转发对 UI_method_set_opener 的调用。
// 名称：UI_method_set_opener
// 地址：0x17844
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_method_set_opener(UI_METHOD *method,opener *opener)

{
  int iVar1;

  iVar1 = UI_method_set_opener(method,opener);
  return iVar1;
}
