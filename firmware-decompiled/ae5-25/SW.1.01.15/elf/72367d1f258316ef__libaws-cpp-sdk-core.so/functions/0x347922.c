// 功能：对 char 字符串区间执行 any_of 式判定：经 FUN_0034796e 查找满足谓词的字符，并对“未找到”结果取反。
// 名称：FUN_00347922
// 地址：0x347922
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_00347922(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  bVar1 = FUN_0034796e(param_1,param_2,param_4);
  return bVar1 ^ 1;
}
