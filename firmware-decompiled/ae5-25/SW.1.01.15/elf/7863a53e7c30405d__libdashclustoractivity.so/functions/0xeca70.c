// 功能：BaseDialog：更新 BSDRWarnLightState。
// 名称：updateBSDRWarnLightState
// 地址：0xeca70
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::updateBSDRWarnLightState(int) */

void __thiscall BaseDialog::updateBSDRWarnLightState(BaseDialog *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int local_5c;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QString::QString((QString *)&local_5c,"");
  if (*(int *)(this + 0x60) == 0) goto LAB_000eca90;
  if (param_1 == 1) {
    pcVar3 = &DAT_0019079e;
LAB_000ecabe:
    QString::operator=((QString *)&local_5c,pcVar3);
  }
  else if (param_1 == 2) {
    pcVar3 = &DAT_001907c4;
    goto LAB_000ecabe;
  }
  if (*(int *)(local_5c + 4) != 0) {
    iVar1 = operator==((QString *)(this + 0x74),(QString *)&local_5c);
    if (iVar1 == 0) {
      iVar1 = *(int *)(this + 0x60);
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_5c,0,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
      QPixmap::~QPixmap((QPixmap *)&local_40);
      QString::operator=((QString *)(this + 0x74),(QString *)&local_5c);
      local_40 = 1;
      uStack_3c = 0x47a;
      local_38 = "../../../baseview/basedialog.cpp";
      local_34 = "virtual void BaseDialog::updateBSDRWarnLightState(int)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_4c);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x47a);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateBSDRWarnLightState");
      QString::QString(aQStack_48,"===|updateBSDRWarnLightState: %1");
      QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
      QDebug::operator<<(pQVar2,endl);
      QString::~QString(aQStack_44);
      QString::~QString(aQStack_48);
      QString::~QString(aQStack_4c);
      QString::~QString(aQStack_50);
      QDateTime::~QDateTime(aQStack_54);
      QDebug::~QDebug(aQStack_58);
    }
  }
LAB_000eca90:
  QString::~QString((QString *)&local_5c);
  return;
}
