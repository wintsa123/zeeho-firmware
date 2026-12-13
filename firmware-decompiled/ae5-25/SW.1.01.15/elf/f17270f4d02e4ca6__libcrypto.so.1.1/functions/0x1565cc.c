// 功能：功能未能确认。
// 名称：UI_method_set_reader
// 地址：0x1565cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_reader(UI_METHOD *method,reader *reader)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(reader **)(method + 0x10) = reader;
  return 0;
}
