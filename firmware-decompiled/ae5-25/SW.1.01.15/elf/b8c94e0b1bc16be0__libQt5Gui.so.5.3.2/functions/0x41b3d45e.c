// 功能：实现 currentTable：处理相关业务逻辑；调用 QTextCursor::currentTable、FUN_41b2e422、QTextFrame::parentFrame、FUN_41b3c594，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：currentTable
// 地址：0x41b3d45e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::currentTable() const */

int __thiscall QTextCursor::currentTable(QTextCursor *this)

{
  QTextFrame *this_00;
  int iVar1;

  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    for (this_00 = (QTextFrame *)FUN_41b2e422(*(int *)(iVar1 + 4),*(undefined4 *)(iVar1 + 0xc));
        this_00 != (QTextFrame *)0x0; this_00 = (QTextFrame *)QTextFrame::parentFrame(this_00)) {
      iVar1 = FUN_41b3c594();
      if (iVar1 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}
