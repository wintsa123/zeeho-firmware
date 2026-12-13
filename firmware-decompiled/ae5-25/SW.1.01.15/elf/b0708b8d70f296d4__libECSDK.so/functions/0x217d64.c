// 功能：功能未能确认。
// 名称：UI_method_set_writer
// 地址：0x217d64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_method_set_writer(UI_METHOD *method,writer *writer)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(writer **)(method + 8) = writer;
  return 0;
}
