// 功能：功能未能确认。
// 名称：FUN_0002d944
// 地址：0x2d944
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d944(int param_1,int param_2)

{
  if (0x7ffffff < param_2) {
    param_2 = 0x8000000;
  }
  *(int *)(*(int *)(param_1 + 0xc) + 0x18) = param_2;
  return;
}
