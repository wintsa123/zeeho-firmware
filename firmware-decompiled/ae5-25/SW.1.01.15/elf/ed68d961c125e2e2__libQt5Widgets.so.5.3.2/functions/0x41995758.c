// 功能：调用 QStatusBar::messageChanged 处理状态变化。
// 名称：FUN_41995758
// 地址：0x41995758
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41995758(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QTimer *this;
  QString *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  Connection aCStack_24 [12];

  if (param_2 != 0) {
    if (((param_2 == 10) && (*(code **)param_4[1] == QStatusBar::messageChanged)) &&
       (((undefined4 *)param_4[1])[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
switchD_41995764_default:
    return;
  }
  switch(param_3) {
  case 0:
    QStatusBar::messageChanged((QStatusBar *)param_1,(QString *)param_4[1]);
    return;
  case 1:
    iVar2 = *(int *)param_4[2];
    break;
  case 2:
    iVar2 = 0;
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 4);
    if (*(int *)(*(int *)(iVar2 + 0x104) + 4) != 0) {
      if (*(QObject **)(iVar2 + 0x10c) != (QObject *)0x0) {
        qDeleteInEventHandler(*(QObject **)(iVar2 + 0x10c));
        *(undefined4 *)(iVar2 + 0x10c) = 0;
      }
      if (*(undefined4 **)(iVar2 + 0x104) != &QArrayData::shared_null) {
        *(undefined4 **)(iVar2 + 0x104) = &QArrayData::shared_null;
        FUN_4186e0ca(aCStack_24 + 0x10);
      }
      QStatusBar::hideOrShow((QStatusBar *)param_1);
    }
    return;
  default:
    goto switchD_41995764_default;
  }
  pQVar1 = (QString *)param_4[1];
  iVar3 = *(int *)(param_1 + 4);
  piVar4 = *(int **)(iVar3 + 0x10c);
  if (iVar2 < 1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x10))(piVar4);
      *(undefined4 *)(iVar3 + 0x10c) = 0;
    }
  }
  else {
    if (piVar4 == (int *)0x0) {
      this = operator_new(0x18);
      QTimer::QTimer(this,param_1);
      *(QTimer **)(iVar3 + 0x10c) = this;
      QObject::connect(aCStack_24,this,"2timeout()",param_1,"1clearMessage()",0);
      QMetaObject::Connection::~Connection(aCStack_24);
    }
    QTimer::start(*(int *)(iVar3 + 0x10c));
  }
  iVar2 = operator==((QString *)(iVar3 + 0x104),pQVar1);
  if (iVar2 == 0) {
    QString::operator=((QString *)(iVar3 + 0x104),pQVar1);
    QStatusBar::hideOrShow((QStatusBar *)param_1);
  }
  return;
}
