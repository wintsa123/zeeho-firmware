// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419251cc、FUN_4186e0fe、FUN_419299d2、QObject::installEventFilter、QObject::connect，使用字符串 "2destroyed(QObject*)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41927732
// 地址：0x41927732
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41927732(int param_1,undefined4 param_2,undefined4 param_3)

{
  QObject *pQVar1;
  int *piVar2;
  QObject *this;
  QLineEdit *this_00;
  int iVar3;
  QWidget *pQVar4;
  Connection aCStack_2c [8];

  pQVar4 = *(QWidget **)(param_1 + 4);
  FUN_419251cc();
  pQVar1 = (QObject *)FUN_4186e0fe();
  if (pQVar1 == (QObject *)0x0) {
    piVar2 = (int *)FUN_419299d2(param_1,param_2);
    if ((piVar2 == (int *)0x0) ||
       (pQVar1 = (QObject *)
                 (**(code **)(*piVar2 + 0x38))
                           (piVar2,*(undefined4 *)(param_1 + 0x150),param_3,param_2),
       pQVar1 == (QObject *)0x0)) {
      pQVar1 = (QObject *)0x0;
    }
    else {
      QObject::installEventFilter(pQVar1);
      QObject::connect(aCStack_2c,pQVar1,"2destroyed(QObject*)",pQVar4,"1editorDestroyed(QObject*)",
                       0);
      QMetaObject::Connection::~Connection(aCStack_2c);
      (**(code **)(*piVar2 + 0x48))(piVar2,pQVar1,param_3,param_2);
      (**(code **)(*piVar2 + 0x40))(piVar2,pQVar1,param_2);
      FUN_41927668(param_1,param_2,pQVar1,0);
      if (*(int *)(param_1 + 0x150) == *(int *)(*(int *)(pQVar1 + 4) + 8)) {
        QWidget::setTabOrder(pQVar4,(QWidget *)pQVar1);
      }
      this = pQVar1;
      do {
        this = (QObject *)QWidget::focusProxy((QWidget *)this);
      } while (this != (QObject *)0x0);
      this_00 = (QLineEdit *)QMetaObject::cast((QObject *)&QLineEdit::staticMetaObject);
      if (this_00 != (QLineEdit *)0x0) {
        QLineEdit::selectAll(this_00);
      }
      iVar3 = QMetaObject::cast((QObject *)&QSpinBox::staticMetaObject);
      if ((iVar3 != 0) ||
         (iVar3 = QMetaObject::cast((QObject *)&QDoubleSpinBox::staticMetaObject), iVar3 != 0)) {
        QAbstractSpinBox::selectAll();
      }
    }
  }
  return pQVar1;
}
