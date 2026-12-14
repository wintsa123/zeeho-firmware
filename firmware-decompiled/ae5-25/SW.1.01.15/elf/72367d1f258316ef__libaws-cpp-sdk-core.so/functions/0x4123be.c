// 功能：带溢出检查的 32 位无符号乘法：溢出时调用 FUN_00412320(5)，否则写乘积返回 0。
// 名称：FUN_004123be
// 地址：0x4123be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004123be(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_00412320(5);
  return uVar2;
}
