// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 1 处的操作。
// 名称：FUN_001c4188
// 地址：0x1c4188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001c4188(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  FUN_001c4120(param_1);
  *param_1 = &PTR_FUN_001ce9c4_1_00271f48;
  *(undefined1 *)(param_1 + 1) = param_2;
  FUN_001b85b0(param_1 + 2,param_3);
  return param_1;
}
