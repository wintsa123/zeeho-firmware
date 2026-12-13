// 功能：QStandardItem：发出 DataChanged。
// 名称：emitDataChanged
// 地址：0x41bbb330
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::emitDataChanged() */

void __thiscall QStandardItem::emitDataChanged(QStandardItem *this)

{
  if (*(int *)(*(int *)(this + 4) + 4) == 0) {
    return;
  }
  FUN_41bbb2b2(*(undefined4 *)(*(int *)(*(int *)(this + 4) + 4) + 4),this);
  return;
}
