// 功能：功能未能确认。
// 名称：operator>=
// 地址：0x41b3d118
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::TEMPNAMEPLACEHOLDERVALUE(QTextCursor const&) const */

bool __thiscall QTextCursor::operator>=(QTextCursor *this,QTextCursor *param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)this != 0) {
    if (*(int *)param_1 != 0) {
      return *(int *)(*(int *)param_1 + 0xc) <= *(int *)(*(int *)this + 0xc);
    }
    bVar1 = true;
  }
  return bVar1;
}
