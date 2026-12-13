// 功能：功能未能确认。
// 名称：FUN_41ba0698
// 地址：0x41ba0698
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41ba0698(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0x7fffffff) >> 0x18 == 0x7f) {
    if ((param_1 & 0xffffff) >> 0x10 < 0x81) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
