// 功能：功能未能确认。
// 名称：UI_method_set_opener
// 地址：0x15659c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_opener(UI_METHOD *method,opener *opener)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(opener **)(method + 4) = opener;
  return 0;
}
