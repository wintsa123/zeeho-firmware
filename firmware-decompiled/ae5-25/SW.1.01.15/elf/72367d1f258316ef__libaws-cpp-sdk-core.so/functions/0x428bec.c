// 功能：32 位无符号取小：param_2 不大于 param_1 时返回 param_2，否则返回 param_1
// 名称：FUN_00428bec
// 地址：0x428bec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00428bec(uint param_1,uint param_2)

{
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  return param_1;
}
