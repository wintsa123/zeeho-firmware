// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_00018e04、FUN_0003330c，使用字符串 "mDNS_Register"，返回处理结果。
// 名称：FUN_0001b950
// 地址：0x1b950
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b950(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00033258(param_1,"mDNS_Register");
  uVar1 = FUN_00018e04(param_1,param_2);
  FUN_0003330c(param_1,"mDNS_Register");
  return uVar1;
}
