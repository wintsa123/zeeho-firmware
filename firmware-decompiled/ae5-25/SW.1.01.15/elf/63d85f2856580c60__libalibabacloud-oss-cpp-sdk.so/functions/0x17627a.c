// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_0017627a
// 地址：0x17627a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0017627a(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_001769b0(*param_1,param_1[1],1);
  }
  return param_1;
}
