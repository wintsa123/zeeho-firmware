// 功能：功能未能确认。
// 名称：FUN_41b17e1e
// 地址：0x41b17e1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41b17e1e(ushort param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (uint)param_1;
  if (uVar1 < 0x202a) {
    if (uVar1 < 0x200e) {
      return false;
    }
    uVar2 = 0x200f;
  }
  else {
    uVar2 = 0x202e;
  }
  if (uVar2 < uVar1) {
    return uVar1 - 0x2066 < 4;
  }
  return true;
}
