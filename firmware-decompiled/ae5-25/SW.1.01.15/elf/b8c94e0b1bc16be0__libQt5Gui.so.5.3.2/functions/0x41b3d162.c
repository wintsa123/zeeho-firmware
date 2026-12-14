// 功能：实现 complexSelectionTable：处理相关业务逻辑；调用 QTextCursorPrivate::complexSelectionTable、FUN_41b2e422、FUN_41b3c594、QTextTable::cellAt，根据条件分支处理，返回处理结果。
// 名称：complexSelectionTable
// 地址：0x41b3d162
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::complexSelectionTable() const */

int __thiscall QTextCursorPrivate::complexSelectionTable(QTextCursorPrivate *this)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (*(int *)(this + 0xc) != *(int *)(this + 0x10)) {
    FUN_41b2e422(*(undefined4 *)(this + 4));
    iVar1 = FUN_41b3c594();
    if (iVar1 != 0) {
      QTextTable::cellAt((int)&local_20);
      QTextTable::cellAt((int)&local_18);
      if (local_20 != local_18) {
        return iVar1;
      }
      if (local_1c == local_14) {
        return 0;
      }
      return iVar1;
    }
  }
  return 0;
}
