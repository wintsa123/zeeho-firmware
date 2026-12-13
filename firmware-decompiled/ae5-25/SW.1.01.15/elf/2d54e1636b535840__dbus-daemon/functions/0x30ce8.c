// 功能：将调用转交给 FUN_0003090c。
// 名称：FUN_00030ce8
// 地址：0x30ce8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030ce8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003090c(param_1,param_2,*(int *)(param_1 + 4) - param_2,param_3,param_4);
  return;
}
