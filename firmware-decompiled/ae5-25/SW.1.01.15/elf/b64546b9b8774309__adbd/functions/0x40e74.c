// 功能：功能未能确认；函数体调用了 FUN_00040e9c、FUN_0004113e。
// 名称：FUN_00040e74
// 地址：0x40e74
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040e74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00040e9c(param_1,param_2,param_3);
  FUN_0004113e(param_1);
  return uVar1;
}
