// 功能：功能未能确认。
// 名称：UI_method_set_closer
// 地址：0x1565dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_method_set_closer(UI_METHOD *method,closer *closer)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(closer **)(method + 0x14) = closer;
  return 0;
}
