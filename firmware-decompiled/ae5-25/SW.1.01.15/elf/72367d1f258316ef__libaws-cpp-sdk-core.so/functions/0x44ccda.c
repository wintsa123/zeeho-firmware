// 功能：带溢出检测的 32 位乘法：检查参数是否为零及乘积是否不超过 UINT_MAX，溢出时抛出错误 5，否则写出乘积
// 名称：FUN_0044ccda
// 地址：0x44ccda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044ccda(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_0044cc3c(5);
  return uVar2;
}
