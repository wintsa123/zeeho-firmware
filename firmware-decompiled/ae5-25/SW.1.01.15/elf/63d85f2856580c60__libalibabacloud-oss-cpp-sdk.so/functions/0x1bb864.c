// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：FUN_001bb864
// 地址：0x1bb864
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bb864(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}
