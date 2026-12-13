// 功能：功能未能确认。
// 名称：FUN_41918b74
// 地址：0x41918b74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41918b74(uint param_1)

{
  uint uVar1;

  if ((param_1 == 0) || (uVar1 = 0, (param_1 & 0xfffffc00) != 0)) {
    uVar1 = param_1 & 0xfffffcff;
  }
  return uVar1;
}
