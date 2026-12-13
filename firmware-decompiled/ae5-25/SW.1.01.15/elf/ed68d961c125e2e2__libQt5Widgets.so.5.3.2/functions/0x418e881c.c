// 功能：构造 QMenu 对象。
// 名称：QMenu
// 地址：0x418e881c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::QMenu(QString const&, QWidget*) */

QMenu * __thiscall QMenu::QMenu(QMenu *this,QString *param_1,QWidget *param_2)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = operator_new(0x1a8);
  FUN_418ec738();
  QWidget::QWidget((QWidget *)this,pvVar1,param_2,9);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2abe4;
  *(undefined ***)(this + 8) = &PTR__QMenu_41a2acb4;
  FUN_418e8732(iVar2);
  QAction::setText(*(QAction **)(iVar2 + 0x184),param_1);
  return this;
}
