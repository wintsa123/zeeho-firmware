// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_000372ec
// 地址：0x372ec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000372ec(int param_1,uint param_2)

{
  if ((int)(param_2 << 0x1f) < 0) {
    param_2 = FUN_00037154(param_1,*(undefined4 *)(param_1 + 8));
  }
  else {
    param_2 = param_2 & 0x18;
  }
  if (param_2 == 0) {
    return;
  }
  FUN_00036f38(param_1);
  return;
}
