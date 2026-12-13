// 功能：QTextCursor：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b3d0e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::TEMPNAMEPLACEHOLDERVALUE(QTextCursor const&) const */

bool __thiscall QTextCursor::operator==(QTextCursor *this,QTextCursor *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)param_1;
  if (iVar2 == 0) {
    return iVar1 == 0;
  }
  if ((iVar1 == 0) || (*(int *)(iVar2 + 0xc) != *(int *)(iVar1 + 0xc))) {
    return false;
  }
  return *(int *)(iVar2 + 4) == *(int *)(iVar1 + 4);
}
