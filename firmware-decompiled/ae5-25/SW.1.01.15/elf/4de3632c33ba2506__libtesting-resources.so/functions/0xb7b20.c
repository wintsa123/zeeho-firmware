// 功能：对子串查找结果取反并返回布尔值，用于“不包含子串”判断。
// 名称：FUN_000b7b20
// 地址：0xb7b20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

byte FUN_000b7b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = FUN_000b8aca(param_1,param_2,param_4);
  return bVar1 ^ 1;
}
