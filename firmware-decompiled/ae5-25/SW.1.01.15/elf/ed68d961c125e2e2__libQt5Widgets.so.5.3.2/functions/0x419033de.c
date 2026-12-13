// 功能：构造 QToolBox 对象。
// 名称：QToolBox
// 地址：0x419033de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::QToolBox(QWidget*, QFlags<Qt::WindowType>) */

QToolBox * __thiscall
QToolBox::QToolBox(QToolBox *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  QVBoxLayout *this_00;
  int iVar2;

  puVar1 = operator_new(0x130);
  FUN_418dd640();
  *puVar1 = &PTR_FUN_41903d70_1_41a2ba6c;
  puVar1[0x4b] = 0;
  puVar1[0x49] = &QListData::shared_null;
  QFrame::QFrame((QFrame *)this,puVar1,param_1,param_3,param_4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a2bbb8;
  *(undefined ***)(this + 8) = &PTR__QToolBox_41a2bc90;
  this_00 = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this_00,(QWidget *)this);
  *(QVBoxLayout **)(iVar2 + 0x128) = this_00;
  QLayout::setMargin((QLayout *)this_00,0);
  QWidget::setBackgroundRole((QWidget *)this,1);
  return this;
}
