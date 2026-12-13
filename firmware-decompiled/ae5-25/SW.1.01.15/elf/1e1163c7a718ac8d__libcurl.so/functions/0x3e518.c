// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x6a8 处的操作。
// 名称：FUN_0003e518
// 地址：0x3e518
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e518(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x6a8) = param_3;
  *(undefined4 *)(param_1 + 0x6ac) = param_4;
  return;
}
