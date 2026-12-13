// 功能：析构 QTableWidgetItem 对象。
// 名称：~QTableWidgetItem
// 地址：0x4194e83c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::~QTableWidgetItem() */

QTableWidgetItem * __thiscall QTableWidgetItem::~QTableWidgetItem(QTableWidgetItem *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QTableWidgetItem_41a2de5c;
  if (*(QAbstractItemView **)(this + 0xc) != (QAbstractItemView *)0x0) {
    QAbstractItemView::model(*(QAbstractItemView **)(this + 0xc));
    iVar1 = FUN_4194f64c();
    if (iVar1 != 0) {
      FUN_4194e788(iVar1,this);
    }
  }
  *(undefined4 *)(this + 0xc) = 0;
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  FUN_4194af7c(this + 8);
  return this;
}
