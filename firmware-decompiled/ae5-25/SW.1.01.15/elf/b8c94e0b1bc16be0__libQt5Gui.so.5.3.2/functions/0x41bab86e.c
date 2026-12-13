// 功能：功能未能确认。
// 名称：FUN_41bab86e
// 地址：0x41bab86e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41bab86e(int param_1)

{
  uint uVar1;

  if ((int)((uint)*(byte *)(param_1 + 0x29) << 0x1e) < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x28);
  }
  return *(undefined4 *)(param_1 + (uVar1 + 2) * 4);
}
