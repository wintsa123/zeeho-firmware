// 功能：功能未能确认；可见对 QGraphicsItem::show、QMessageLogger::debug 的调用。
// 名称：viewShowLimitPowerLight
// 地址：0xf117c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowLimitPowerLight() */

void __thiscall BaseTheme::viewShowLimitPowerLight(BaseTheme *this)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(int *)(this + 0x4c) != 0) {
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x4c) + 8));
    local_34 = 1;
    uStack_30 = 0x176;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::viewShowLimitPowerLight()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
    QDebug::QDebug(aQStack_40,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewShowLimitPowerLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x176);
    QString::QString(aQStack_38,"===|viewShowLimitPowerLight");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_38);
    QDebug::~QDebug(aQStack_3c);
    QDateTime::~QDateTime(aQStack_44);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
