// 功能：返回表达式 (param_1[1] - *param_1 >> 3) * -0x3d70a3d7 的值。
// 名称：FUN_00223cb0
// 地址：0x223cb0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_00223cb0(int *param_1)

{
  return (param_1[1] - *param_1 >> 3) * -0x3d70a3d7;
}
