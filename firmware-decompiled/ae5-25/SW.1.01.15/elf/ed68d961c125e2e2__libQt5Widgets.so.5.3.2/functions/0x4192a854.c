// 功能：QHeaderView：更新 Geometries。
// 名称：updateGeometries
// 地址：0x4192a854
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::updateGeometries() */

void __thiscall QHeaderView::updateGeometries(QHeaderView *this)

{
  int iVar1;
  QAbstractScrollAreaPrivate *this_00;

  this_00 = *(QAbstractScrollAreaPrivate **)(this + 4);
  QAbstractScrollAreaPrivate::layoutChildren(this_00);
  iVar1 = FUN_4192ed82(this_00);
  if (iVar1 == 0) {
    return;
  }
  FUN_4192edca(this_00);
  return;
}
