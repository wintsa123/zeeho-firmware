// 功能：构造 QAction 对象。
// 名称：QAction
// 地址：0x4186d73c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::QAction(QActionPrivate&, QObject*) */

QAction * __thiscall QAction::QAction(QAction *this,QActionPrivate *param_1,QObject *param_2)

{
  undefined4 uVar1;
  QAction *pQVar2;
  int iVar3;

  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a28354;
  uVar1 = QMetaObject::cast((QObject *)&QActionGroup::staticMetaObject);
  FUN_4186e10c(iVar3 + 0x40,uVar1);
  pQVar2 = (QAction *)FUN_4186e0fe(iVar3 + 0x40);
  if (pQVar2 != (QAction *)0x0) {
    QActionGroup::addAction(pQVar2);
  }
  return this;
}
