// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_0018272c
// 地址：0x18272c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0018272c(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_001830ae(*param_1,param_1[1],1);
  }
  return param_1;
}
