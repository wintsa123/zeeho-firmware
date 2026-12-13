// 功能：通过过程链接表转发对 UI_get_input_flags 的调用。
// 名称：UI_get_input_flags
// 地址：0x17610
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_get_input_flags(UI_STRING *uis)

{
  int iVar1;

  iVar1 = UI_get_input_flags(uis);
  return iVar1;
}
