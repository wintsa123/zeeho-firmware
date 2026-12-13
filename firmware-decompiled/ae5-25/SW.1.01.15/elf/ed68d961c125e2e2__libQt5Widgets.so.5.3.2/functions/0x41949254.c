// 功能：QListWidgetItem：设置 Flags。
// 名称：setFlags
// 地址：0x41949254
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::setFlags(QFlags<Qt::ItemFlag>) */

void __thiscall QListWidgetItem::setFlags(QListWidgetItem *this,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(this + 0x14) = param_2;
  if (*(QAbstractItemView **)(this + 0xc) != (QAbstractItemView *)0x0) {
    QAbstractItemView::model(*(QAbstractItemView **)(this + 0xc));
    iVar1 = FUN_4194af5c();
    if (iVar1 != 0) {
      FUN_4194920e(iVar1,this);
      return;
    }
  }
  return;
}
