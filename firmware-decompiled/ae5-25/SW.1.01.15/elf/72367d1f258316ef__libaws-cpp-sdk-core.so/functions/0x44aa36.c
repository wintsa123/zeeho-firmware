// 功能：带溢出检测的无符号 32 位乘法：任一因子为 0 或不超过 UINT_MAX/乘数时写出乘积并返回 0，否则抛出错误 5
// 名称：FUN_0044aa36
// 地址：0x44aa36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044aa36(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_0044a998(5);
  return uVar2;
}
