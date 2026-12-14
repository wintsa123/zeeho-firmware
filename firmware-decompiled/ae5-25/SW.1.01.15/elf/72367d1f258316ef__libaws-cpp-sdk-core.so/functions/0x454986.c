// 功能：检查并计算两个 size_t 的乘积，溢出时设置错误
// 名称：FUN_00454986
// 地址：0x454986
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00454986(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_004548e8(5);
  return uVar2;
}
