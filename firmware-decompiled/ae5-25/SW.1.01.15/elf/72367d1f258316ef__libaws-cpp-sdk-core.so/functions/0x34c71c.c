// 功能：逆序区间上的非空白谓词入口：分配谓词对象并转调 FUN_0034c71c 判断反向迭代字符是否非空白。
// 名称：FUN_0034c71c
// 地址：0x34c71c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

byte FUN_0034c71c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;

  bVar1 = FUN_0034c640(param_2);
  return bVar1 ^ 1;
}
