// 功能：功能未能确认；可见调用方 QGuiApplicationPrivate::reportGeometryChange。
// 名称：FUN_41aee6ae
// 地址：0x41aee6ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41aee6ae(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x54) <
      *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x58)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  return;
}
