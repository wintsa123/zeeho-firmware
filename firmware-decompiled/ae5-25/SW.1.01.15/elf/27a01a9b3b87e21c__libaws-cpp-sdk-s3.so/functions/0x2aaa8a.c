// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_002aaa8a
// 地址：0x2aaa8a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002aaa8a(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_002aae86(*param_1,param_1[1],1);
  }
  return param_1;
}
