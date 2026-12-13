// 功能：通过过程链接表转发对 UI_destroy_method 的调用。
// 名称：UI_destroy_method
// 地址：0x17564
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI_destroy_method(UI_METHOD *ui_method)

{
  UI_destroy_method(ui_method);
  return;
}
