// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd 处的操作。
// 名称：FUN_001d303c
// 地址：0x1d303c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d303c(undefined4 *param_1,undefined4 param_2)

{
  FUN_001cf740(param_1,param_2);
  *param_1 = &PTR_LAB_001d2e6e_1_00272164;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return param_1;
}
