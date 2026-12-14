// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAccessibleWidget::widget、QWidget::accessibleName、FUN_0001b912、QMetaObject::cast、QStatusBar::currentMessage，操作全局量 LAB_0001cd36，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001cc02
// 地址：0x1cc02
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QString * FUN_0001cc02(QString *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *local_30;
  int *piStack_2c;
  int *local_28;
  undefined4 uStack_24;

  local_30 = &QArrayData::shared_null;
  piStack_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  if (param_3 == (int *)0x0) {
    QAccessibleWidget::widget();
    QWidget::accessibleName();
    piVar1 = local_28;
    local_28 = local_30;
    local_30 = piVar1;
    FUN_0001b912((QTextDocument *)&local_28);
    if (local_30[1] == 0) {
      (**(code **)(*param_2 + 0xc))(param_2);
      iVar2 = QMetaObject::cast((QObject *)&QLabel::staticMetaObject);
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 0xc))(param_2);
        iVar2 = QMetaObject::cast((QObject *)&QStatusBar::staticMetaObject);
        if (iVar2 != 0) {
          (**(code **)(*param_2 + 0xc))(param_2);
          QMetaObject::cast((QObject *)&QStatusBar::staticMetaObject);
          QStatusBar::currentMessage();
          goto LAB_0001cd36;
        }
      }
      else {
        (**(code **)(*param_2 + 0xc))(param_2);
        QMetaObject::cast((QObject *)&QLabel::staticMetaObject);
        QLabel::text();
        piVar1 = local_28;
        local_28 = local_30;
        local_30 = piVar1;
        FUN_0001b912((QTextDocument *)&local_28);
        iVar2 = QLabel::textFormat();
        if ((iVar2 == 1) ||
           ((iVar2 = QLabel::textFormat(), iVar2 == 2 &&
            (iVar2 = Qt::mightBeRichText((QString *)&local_30), iVar2 != 0)))) {
          QTextDocument::QTextDocument((QTextDocument *)&local_28,(QObject *)0x0);
          QTextDocument::setHtml((QString *)&local_28);
          QTextDocument::toPlainText();
          piVar1 = local_30;
          local_30 = piStack_2c;
          piStack_2c = piVar1;
          FUN_0001b912(&piStack_2c);
          QTextDocument::~QTextDocument((QTextDocument *)&local_28);
        }
      }
    }
  }
  else if (param_3 == (int *)0x2) {
    (**(code **)(*param_2 + 0xc))(param_2);
    iVar2 = QMetaObject::cast((QObject *)&QProgressBar::staticMetaObject);
    if (iVar2 != 0) {
      (**(code **)(*param_2 + 0xc))(param_2);
      QMetaObject::cast((QObject *)&QProgressBar::staticMetaObject);
      iVar2 = QProgressBar::value();
      QString::number((int)&local_28,iVar2);
      piVar1 = local_28;
      local_28 = local_30;
      local_30 = piVar1;
      FUN_0001b912(&local_28);
    }
  }
  if (local_30[1] == 0) {
    QAccessibleWidget::text(&local_28,param_2,param_3);
    piVar1 = local_28;
    local_28 = local_30;
    local_30 = piVar1;
    FUN_0001b912(&local_28);
  }
  qt_accStripAmp(param_1);
LAB_0001cd36:
  FUN_0001b912(&local_30);
  return param_1;
}
