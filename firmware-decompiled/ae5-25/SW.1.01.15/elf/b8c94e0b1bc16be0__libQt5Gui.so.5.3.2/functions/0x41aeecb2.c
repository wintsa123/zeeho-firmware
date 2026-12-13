// 功能：QStyleHints：设置 CursorFlashTime。
// 名称：setCursorFlashTime
// 地址：0x41aeecb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::setCursorFlashTime(int) */

void __thiscall QStyleHints::setCursorFlashTime(QStyleHints *this,int param_1)

{
  *(int *)(*(int *)(this + 4) + 0x50) = param_1;
  return;
}
