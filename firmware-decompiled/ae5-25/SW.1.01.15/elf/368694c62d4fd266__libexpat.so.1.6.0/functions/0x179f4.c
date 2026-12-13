// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x48 处的操作。
// 名称：XML_SetCdataSectionHandler
// 地址：0x179f4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetCdataSectionHandler(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  return;
}
