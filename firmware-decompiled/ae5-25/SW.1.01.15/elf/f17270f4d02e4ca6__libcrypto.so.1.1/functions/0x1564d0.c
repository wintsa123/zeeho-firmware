// 功能：功能未能确认。
// 名称：UI_get_method
// 地址：0x1564d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

UI_METHOD * UI_get_method(UI *ui)

{
  return *(UI_METHOD **)ui;
}
