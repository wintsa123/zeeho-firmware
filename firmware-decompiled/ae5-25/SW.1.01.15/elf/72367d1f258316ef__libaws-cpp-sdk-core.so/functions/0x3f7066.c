// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_003f7066
// 地址：0x3f7066
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003f7066(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    FUN_003f71aa(*param_1,param_1[1],1);
  }
  return param_1;
}
