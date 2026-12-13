// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00030cd4
// 地址：0x30cd4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030cd4(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  FUN_0003083c(param_1,param_1 + 4,param_2,param_3);
  return;
}
