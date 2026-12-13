// 功能：将 param_2 写入 param_1 偏移 0x44 处的字段。
// 名称：XML_SetCommentHandler
// 地址：0x179f0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetCommentHandler(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}
