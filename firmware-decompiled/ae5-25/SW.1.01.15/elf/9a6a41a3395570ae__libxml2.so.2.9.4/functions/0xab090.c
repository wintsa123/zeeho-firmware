// 功能：功能未能确认。
// 名称：xmlTextReaderGetErrorHandler
// 地址：0xab090
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlTextReaderGetErrorHandler(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x6c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x70);
  }
  return;
}
