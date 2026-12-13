// 功能：QTextLine：设置 LeadingIncluded。
// 名称：setLeadingIncluded
// 地址：0x41b1f15a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::setLeadingIncluded(bool) */

void __thiscall QTextLine::setLeadingIncluded(QTextLine *this,bool param_1)

{
  int iVar1;

  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  *(byte *)(iVar1 + 0x2b) = *(byte *)(iVar1 + 0x2b) & 0x7f | param_1 << 7;
  return;
}
