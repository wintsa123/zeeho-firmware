// 功能：GeneralDialog：设置 BackgroundColor。
// 名称：setBackgroundColor
// 地址：0x1125ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setBackgroundColor(QRect const&, QString const&, double, int, bool) */

void GeneralDialog::setBackgroundColor
               (QRect *param_1,QString *param_2,double param_3,int param_4,bool param_5)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QString *this;
  uint uVar5;
  undefined8 uVar6;
  char in_stack_00000000;
  undefined2 uVar7;
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  uVar5 = (uint)param_5;
  local_4c = 1;
  uStack_48 = 0x23;
  local_44 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_40 =
  "void GeneralDialog::setBackgroundColor(const QRect&, const QString&, double, int, bool)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setBackgroundColor");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)param_4);
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_3);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::operator<<(pQVar1,uVar5);
  QDebug::~QDebug(aQStack_50);
  param_1[0xb0] = (QRect)0x1;
  QColor::setNamedColor((QString *)&local_4c);
  iVar2 = QColor::red();
  uVar3 = QColor::green();
  iVar4 = QColor::blue();
  this = aQStack_60;
  QWidget::setGeometry(param_1);
  uVar6 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if (uVar5 == 0) {
    QString::QString(this,"background-color: rgba(%1, %2, %3, %4);");
    QString::arg(aQStack_5c,this,iVar2,iVar2 >> 0x1f,0,10,0x20);
    QString::arg(aQStack_58,aQStack_5c,(int)uVar6,uVar3,0,10,0x20);
    uVar7 = 0;
    QString::arg(aQStack_54,aQStack_58,iVar4,iVar4 >> 0x1f,0,10,0x20);
    QString::arg(SUB84(param_3,0),aQStack_50,aQStack_54,0,0x67,0xffffffff,CONCAT22(uVar7,0x20));
    QWidget::setStyleSheet((QString *)param_1);
    QString::~QString((QString *)aQStack_50);
    QString::~QString(aQStack_54);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
  }
  else {
    QString::QString(aQStack_64,"background-color: rgba(%1, %2, %3, %4); border-radius: %5;");
    QString::arg(this,aQStack_64,iVar2,iVar2 >> 0x1f,0,10,0x20);
    QString::arg(aQStack_5c,this,(int)uVar6,uVar3,0,10,0x20);
    uVar7 = 0;
    QString::arg(aQStack_58,aQStack_5c,iVar4,iVar4 >> 0x1f,0,10,0x20);
    QString::arg(SUB84(param_3,0),aQStack_54,aQStack_58,0,0x67,0xffffffff,CONCAT22(uVar7,0x20));
    QString::arg(aQStack_50,aQStack_54,uVar5,0,0,10,0x20);
    QWidget::setStyleSheet((QString *)param_1);
    QString::~QString((QString *)aQStack_50);
    QString::~QString(aQStack_54);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(this);
    this = aQStack_64;
  }
  QString::~QString(this);
  if (in_stack_00000000 == '\0') {
    QWidget::hide();
  }
  else {
    QWidget::show();
  }
  return;
}
