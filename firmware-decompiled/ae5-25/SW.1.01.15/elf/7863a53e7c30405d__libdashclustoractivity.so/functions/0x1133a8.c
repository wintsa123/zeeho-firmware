// 功能：GeneralDialog：设置 DialogBackground。
// 名称：setDialogBackground
// 地址：0x1133a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogBackground(QRect const&, QString const&, bool) */

void __thiscall
GeneralDialog::setDialogBackground(GeneralDialog *this,QRect *param_1,QString *param_2,bool param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (undefined *)0x1;
  uStack_34 = 0xf;
  local_30 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_2c = "void GeneralDialog::setDialogBackground(const QRect&, const QString&, bool)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setDialogBackground");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_3c);
  this[0xb0] = (GeneralDialog)0x1;
  QWidget::setGeometry((QRect *)this);
  local_38 = &DAT_0019b088;
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_38);
  QPixmap::QPixmap((QPixmap *)&local_38,param_2,0);
  QLabel::setPixmap((QPixmap *)this);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  if (param_3) {
    QWidget::show();
  }
  else {
    QWidget::hide();
  }
  return;
}
