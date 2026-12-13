// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// 名称：FUN_0002d798
// 地址：0x2d798
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d798(int param_1,uint param_2,undefined4 param_3)

{
  if ((param_2 & 3) == 0) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  FUN_0002d43c();
  (**(code **)(*(int *)(param_1 + 4) + 0x10))(param_1,param_2,param_3);
  FUN_0002d444(param_1);
  return;
}
