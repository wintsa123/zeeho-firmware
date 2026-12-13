// 功能：功能未能确认；函数体调用了 FUN_0002353c。
// 名称：FUN_000192a8
// 地址：0x192a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000192a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0002353c(param_1,DAT_000592e4,param_3,&DAT_000592e4,param_4);
  return *(undefined4 *)(iVar1 + 0x1c);
}
