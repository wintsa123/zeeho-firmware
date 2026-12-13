// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// 名称：FUN_001aae92
// 地址：0x1aae92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined8 * FUN_001aae92(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  return param_1;
}
