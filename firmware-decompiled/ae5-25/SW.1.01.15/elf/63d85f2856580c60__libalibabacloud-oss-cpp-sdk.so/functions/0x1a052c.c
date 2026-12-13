// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 8 处的操作。
// 名称：FUN_001a052c
// 地址：0x1a052c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a052c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  return;
}
