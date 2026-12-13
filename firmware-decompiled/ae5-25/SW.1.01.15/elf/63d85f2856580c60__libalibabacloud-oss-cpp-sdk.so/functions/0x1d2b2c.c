// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
// 名称：FUN_001d2b2c
// 地址：0x1d2b2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d2b2c(int param_1,undefined4 param_2)

{
  FUN_001ceaa6(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
