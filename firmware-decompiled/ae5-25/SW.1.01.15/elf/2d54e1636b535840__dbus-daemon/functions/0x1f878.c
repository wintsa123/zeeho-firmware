// 功能：功能未能确认；检查条件 param_1 < 100。
// 名称：FUN_0001f878
// 地址：0x1f878
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f878(int param_1,undefined4 param_2)

{
  if (param_1 != -1) {
    if (param_1 < 100) {
      return;
    }
    if (param_1 < 0x3e9) {
      FUN_00031ef4(param_1 / 3,param_2,param_1 * 0x55555556);
      return;
    }
  }
  FUN_00031ef4(1000);
  return;
}
