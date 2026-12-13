// 功能：构造 QAction 对象。
// 名称：QAction
// 地址：0x4186d648
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::QAction(QString const&, QObject*) */

QAction * __thiscall QAction::QAction(QAction *this,QString *param_1,QObject *param_2)

{
  QActionPrivate *this_00;
  undefined4 uVar1;
  QAction *pQVar2;
  int iVar3;

  this_00 = operator_new(0x98);
  QActionPrivate::QActionPrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,param_2);
  iVar3 = *(int *)(this + 4) + 0x40;
  *(undefined ***)this = &PTR_metaObject_41a28354;
  QString::operator=((QString *)(*(int *)(this + 4) + 0x48),param_1);
  uVar1 = QMetaObject::cast((QObject *)&QActionGroup::staticMetaObject);
  FUN_4186e10c(iVar3,uVar1);
  pQVar2 = (QAction *)FUN_4186e0fe(iVar3);
  if (pQVar2 != (QAction *)0x0) {
    QActionGroup::addAction(pQVar2);
  }
  return this;
}
