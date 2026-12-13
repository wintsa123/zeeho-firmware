// 功能：通过过程链接表转发对 UI_method_set_closer 的调用。
// 名称：UI_method_set_closer
// 地址：0x173d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UI_method_set_closer(UI_METHOD *method,closer *closer)

{
  int iVar1;

  iVar1 = UI_method_set_closer(method,closer);
  return iVar1;
}
