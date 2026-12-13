// 功能：功能未能确认；函数体调用了 FUN_00033258、FUN_00019928。
// 名称：FUN_0001bb38
// 地址：0x1bb38
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb38(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00033258(param_1,"mDNS_Deregister");
  uVar1 = FUN_00019928(param_1,param_2,0);
  FUN_0003330c(param_1,"mDNS_Deregister");
  return uVar1;
}
