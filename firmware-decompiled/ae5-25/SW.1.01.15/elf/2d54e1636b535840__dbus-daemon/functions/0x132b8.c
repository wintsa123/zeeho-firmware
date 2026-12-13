// 功能：功能未能确认；函数体调用了 FUN_0001509c、FUN_000353f8。
// 名称：FUN_000132b8
// 地址：0x132b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000132b8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0001509c(*(undefined4 *)(*(int *)(param_2 + 4) + 0x10));
  FUN_000353f8(uVar1,param_1);
  return;
}
