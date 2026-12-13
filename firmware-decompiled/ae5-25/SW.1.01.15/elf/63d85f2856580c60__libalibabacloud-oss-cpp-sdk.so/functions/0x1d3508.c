// 功能：功能未能确认；函数体调用了 FUN_001d3620、FUN_001d35f0。
// 名称：FUN_001d3508
// 地址：0x1d3508
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001d3508(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001d3508_1_00271f98;
  FUN_001d3620(param_1 + 0x34);
  FUN_001d35f0(param_1 + 2);
  FUN_001d2bcc(param_1);
  return param_1;
}
