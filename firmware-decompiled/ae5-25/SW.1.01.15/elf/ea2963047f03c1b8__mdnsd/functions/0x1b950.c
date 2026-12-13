// 功能：功能未能确认；函数体调用了 FUN_00033258、FUN_00018e04。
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
