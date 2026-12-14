// 功能：实现 doItemsLayout：处理相关业务逻辑；调用 QAbstractItemView::doItemsLayout、FUN_41924ae2、QWidget::update，返回处理结果。
// 名称：doItemsLayout
// 地址：0x41924b34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::doItemsLayout() */

void __thiscall QAbstractItemView::doItemsLayout(QAbstractItemView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_41924ae2(iVar1);
  (**(code **)(*(int *)this + 0x124))(this);
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
