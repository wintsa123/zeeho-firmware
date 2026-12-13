// 功能：功能未能确认。
// 名称：operator<=
// 地址：0x41b3d0c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::TEMPNAMEPLACEHOLDERVALUE(QTextCursor const&) const */

bool __thiscall QTextCursor::operator<=(QTextCursor *this,QTextCursor *param_1)

{
  bool bVar1;

  if (*(int *)this == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
    if (*(int *)param_1 != 0) {
      return *(int *)(*(int *)this + 0xc) <= *(int *)(*(int *)param_1 + 0xc);
    }
  }
  return bVar1;
}
