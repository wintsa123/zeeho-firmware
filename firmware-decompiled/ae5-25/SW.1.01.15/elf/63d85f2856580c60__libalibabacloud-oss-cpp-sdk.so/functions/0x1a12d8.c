// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_001a12d8
// 地址：0x1a12d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001a12d8(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_001a1512(*param_1,param_1[1],1);
  }
  return param_1;
}
