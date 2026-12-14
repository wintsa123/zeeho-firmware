// 功能：带溢出检查的 32 位无符号乘法：任一因子为零或不超过 0xffffffff/param_2 时写入乘积返回 0，否则报错误码 5 返回 -1。
// 名称：FUN_00427e20
// 地址：0x427e20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00427e20(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_00427c80(5);
  return uVar2;
}
