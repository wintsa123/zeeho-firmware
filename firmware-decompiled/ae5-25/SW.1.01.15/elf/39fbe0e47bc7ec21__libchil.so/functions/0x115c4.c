// 功能：通过过程链接表转发对 UI_new_method 的调用。
// 名称：UI_new_method
// 地址：0x115c4
// 组件：libchil.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UI * UI_new_method(UI_METHOD *method)

{
  UI *pUVar1;

  pUVar1 = UI_new_method(method);
  return pUVar1;
}
