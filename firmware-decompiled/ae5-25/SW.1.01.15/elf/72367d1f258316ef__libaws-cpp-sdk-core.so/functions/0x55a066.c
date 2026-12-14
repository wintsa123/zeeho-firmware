// 功能：无符号乘法溢出检查：参数为0或乘积不越界时写出结果并返回0，否则抛出错误码5。
// 名称：FUN_0055a066
// 地址：0x55a066
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055a066(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_00559fc8(5);
  return uVar2;
}
