// 功能：功能未能确认；可见对 QWidget::hide、QMessageLogger::debug 的调用。
// 名称：ate_logic_test
// 地址：0x108884
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::ate_logic_test(bool, int) */

void __thiscall BaseWidget::ate_logic_test(BaseWidget *this,bool param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  if (param_1) {
    QWidget::hide();
    uStack_3c = 1;
    uStack_38 = 0x1070;
    pcStack_34 = "../../../baseview/basewidget.cpp";
    pcStack_30 = "void BaseWidget::ateScreenColor(int)";
    pcStack_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1070);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ateScreenColor");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_00198bae);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"color");
    QString::number((int)aQStack_40,param_2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime(aQStack_4c);
    QDebug::~QDebug(aQStack_50);
    *(int *)(this + 0x25c) = param_2;
    this[0x260] = (BaseWidget)0x1;
    QWidget::update();
    return;
  }
  QWidget::show();
  this[0x260] = (BaseWidget)0x0;
  QWidget::update();
  return;
}
