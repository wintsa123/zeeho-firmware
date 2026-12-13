// 功能：功能未能确认；函数体调用了 FUN_0002d43c、FUN_0002d520。
// 名称：FUN_0002dc0c
// 地址：0x2dc0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002dc0c(int param_1)

{
  int iVar1;

  FUN_0002d43c();
  iVar1 = FUN_0002d520(param_1);
  if (iVar1 == 0) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x44) << 0x1d)) {
      FUN_00039874(*(undefined4 *)(param_1 + 0x10));
    }
  }
  else {
    FUN_0001f9c4(*(undefined4 *)(param_1 + 8));
  }
  FUN_0001fa94(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x50));
  FUN_0002d444(param_1);
  return;
}
