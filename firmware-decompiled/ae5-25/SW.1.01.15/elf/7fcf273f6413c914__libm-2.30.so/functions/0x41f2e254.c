// 功能：调用 FUN_41f40d3c 并返回其结果。
// 名称：getpayloadf32x
// 地址：0x41f2e254
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4
getpayloadf32x(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_41f40d3c(*param_1,param_1[1] & 0x7ffff,param_1[1],0,param_4);
  return uVar1;
}
