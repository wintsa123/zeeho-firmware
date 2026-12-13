// 功能：GeneralDialog：设置 DialogSecondText。
// 名称：setDialogSecondText
// 地址：0x112ad8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogSecondText(QRect const&, QString const&, int, QString const&, bool) */

void __thiscall
GeneralDialog::setDialogSecondText
          (GeneralDialog *this,QRect *param_1,QString *param_2,int param_3,QString *param_4,
          bool param_5)

{
  QDebug *pQVar1;
  QWidget *pQVar2;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x5c;
  local_34 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_30 =
  "void GeneralDialog::setDialogSecondText(const QRect&, const QString&, int, const QString&, bool)"
  ;
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setDialogSecondText");
  QDebug::operator<<(pQVar1,param_4);
  pQVar2 = (QWidget *)(this + 0x68);
  QDebug::~QDebug(aQStack_40);
  this[0xb4] = (GeneralDialog)0x1;
  QWidget::setParent(pQVar2);
  QWidget::setGeometry((QRect *)pQVar2);
  QString::QString((QString *)aQStack_40,"background-color: transparent;color: %1;");
  QString::arg((QString *)&local_3c,aQStack_40,param_2,0,0x20);
  QWidget::setStyleSheet((QString *)pQVar2);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)aQStack_40);
  QFont::setPixelSize((int)(this + 0x18));
  QWidget::setFont((QFont *)pQVar2);
  FUN_0011176c((QString *)&local_3c,param_4);
  QLabel::setText((QString *)pQVar2);
  QString::~QString((QString *)&local_3c);
  QLabel::setAlignment(pQVar2,0x84);
  QLabel::setWordWrap(SUB41(pQVar2,0));
  if (param_5) {
    QWidget::show();
  }
  else {
    QWidget::hide();
  }
  return;
}
