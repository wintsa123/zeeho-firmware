// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：FUN_0046738e
// 地址：0x46738e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0046738e(uint param_1,int param_2)

{
  uint uVar1;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    param_2 = param_2 * param_1;
  }
  else {
    param_2 = -1;
  }
  return param_2;
}
