// 功能：QPalette：判断是否为 BrushSet。
// 名称：isBrushSet
// 地址：0x41aeb4d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::isBrushSet(QPalette::ColorGroup, QPalette::ColorRole) const */

uint __thiscall QPalette::isBrushSet(QPalette *this,undefined4 param_2,uint param_3)

{
  return (int)(*(uint *)(this + 4) >> 4) >> (param_3 & 0xff) & 1;
}
