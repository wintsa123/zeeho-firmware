// 功能：功能未能确认。
// 名称：FUN_0002d94c
// 地址：0x2d94c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d94c(int param_1,int param_2)

{
  if (0x1ffffff < param_2) {
    param_2 = 0x2000000;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0x1c) = param_2;
  return;
}
