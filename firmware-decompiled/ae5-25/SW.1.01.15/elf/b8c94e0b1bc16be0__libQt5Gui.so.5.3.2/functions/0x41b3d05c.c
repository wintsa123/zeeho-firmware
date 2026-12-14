// 功能：实现 selectionEnd：处理相关业务逻辑；调用 QTextCursor::selectionEnd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：selectionEnd
// 地址：0x41b3d05c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::selectionEnd() const */

int __thiscall QTextCursor::selectionEnd(QTextCursor *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    return -1;
  }
  iVar1 = *(int *)(iVar2 + 0x14);
  if (*(int *)(iVar2 + 0x14) < *(int *)(iVar2 + 0xc)) {
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  return iVar1;
}
