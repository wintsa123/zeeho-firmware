// 功能：带溢出检查的 size_t 乘法：用 __aeabi_uidiv(0xffffffff,param_2) 验证 param_1 不超上界，成功写乘积返回 0，否则设置错误 5。
// 名称：FUN_004023ce
// 地址：0x4023ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004023ce(uint param_1,int param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if (((param_1 == 0) || (param_2 == 0)) ||
     (uVar1 = __aeabi_uidiv(0xffffffff,param_2), param_1 <= uVar1)) {
    *param_3 = param_2 * param_1;
    return 0;
  }
  uVar2 = FUN_00402330(5);
  return uVar2;
}
