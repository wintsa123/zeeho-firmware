// 功能：功能未能确认；函数体调用了 FUN_0002ede0、FUN_0002bb40。
// 名称：FUN_0002bbc4
// 地址：0x2bbc4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002bbc4(int param_1)

{
  FUN_0002ede0(param_1 + 0x40);
  FUN_0002bb40(param_1,0,0);
  FUN_0002e824(*(undefined4 *)(param_1 + 0x2c));
  FUN_0002ce70(*(undefined4 *)(param_1 + 0x30));
  FUN_0002cfb4(param_1 + 8);
  FUN_000305a8(*(undefined4 *)(param_1 + 0x34));
  FUN_000305c4(*(undefined4 *)(param_1 + 0x54));
  FUN_000309b0(param_1 + 0x1c);
  return;
}
