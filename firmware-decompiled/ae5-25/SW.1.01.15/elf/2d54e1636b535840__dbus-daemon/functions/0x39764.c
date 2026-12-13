// 功能：功能未能确认；检查条件 param_1[0x17] != 0。
// 名称：FUN_00039764
// 地址：0x39764
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039764(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  FUN_000385e0();
  if ((char *)param_1[1] == "client") {
    FUN_000309b0(param_1 + 0x20);
    FUN_0002fb1c(param_1 + 0x1f);
  }
  else {
    FUN_000309b0(param_1 + 0x21);
  }
  if (param_1[0x17] != 0) {
    FUN_0003b67c();
  }
  FUN_000309b0(param_1 + 0x13);
  FUN_000309b0(param_1 + 0x19);
  FUN_000309b0(param_1 + 0xc);
  FUN_000309b0(param_1 + 2);
  FUN_000309b0(param_1 + 6);
  FUN_000305c4(param_1[0x1d]);
  FUN_00023a6c(param_1[0x10]);
  FUN_00023a6c(param_1[0x11]);
  FUN_00023a6c(param_1[0x12]);
  FUN_000305a8(param_1);
  return;
}
