// 功能：构造 QFont 对象。
// 名称：QFont
// 地址：0x41b09e08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::QFont(QFont const&) */

QFont * __thiscall QFont::QFont(QFont *this,QFont *param_1)

{
  FUN_41b0bd90(this,*(undefined4 *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
