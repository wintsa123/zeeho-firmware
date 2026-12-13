// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x7c 处的操作。
// 名称：XML_SetUnknownEncodingHandler
// 地址：0x17a5c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetUnknownEncodingHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0xf8) = param_3;
  return;
}
