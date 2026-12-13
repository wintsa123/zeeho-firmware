// 功能：功能未能确认；函数体调用了 FUN_0002353c。
// 名称：FUN_00018e24
// 地址：0x18e24
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018e24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = (int *)FUN_0002353c(param_1,DAT_000592e4,param_3,&DAT_000592e4,param_4);
  return *(undefined4 *)(*piVar1 + 0x14);
}
