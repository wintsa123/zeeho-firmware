// 功能：返回表达式 *(undefined4 *)(*(int *)(param_3 + 0x34) + 0x15c) 的值。
// 名称：FUN_00209ab0
// 地址：0x209ab0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00209ab0(undefined4 param_1,undefined4 param_2,int param_3)

{
  return *(undefined4 *)(*(int *)(param_3 + 0x34) + 0x15c);
}
