// 功能：构造 QListWidget 对象。
// 名称：QListWidget
// 地址：0x4194aa70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::QListWidget(QWidget*) */

QListWidget * __thiscall QListWidget::QListWidget(QListWidget *this,QWidget *param_1)

{
  QListViewPrivate *pQVar1;

  pQVar1 = operator_new(0x310);
  FUN_41930690();
  *(undefined ***)pQVar1 = &PTR_FUN_4194af08_1_41a2db14;
  *(undefined4 *)(pQVar1 + 0x308) = 0;
  pQVar1[0x30c] = (QListViewPrivate)0x0;
  QListView::QListView((QListView *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2dc18;
  *(undefined ***)(this + 8) = &PTR__QListWidget_41a2dda0;
  FUN_4194a8ce(*(undefined4 *)(this + 4));
  return this;
}
