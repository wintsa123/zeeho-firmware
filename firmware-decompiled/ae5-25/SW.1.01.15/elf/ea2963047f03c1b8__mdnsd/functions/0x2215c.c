// 功能：功能未能确认；函数体调用了 FUN_00033258、FUN_0001c8b2。
// 名称：FUN_0002215c
// 地址：0x2215c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002215c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  FUN_00033258(param_1,"mDNS_StartQuery");
  uVar1 = FUN_0001c8b2(param_1,param_2);
  FUN_0003330c(param_1,"mDNS_StartQuery");
  return uVar1;
}
