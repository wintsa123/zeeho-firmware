// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x50 处的操作。
// 名称：XML_SetDefaultHandler
// 地址：0x17a04
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetDefaultHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined1 *)(param_1 + 0x134) = 0;
  return;
}
