// 功能：功能未能确认；可见对 QGraphicsItem::isVisible、QMessageLogger::debug 的调用。
// 名称：viewShowGeneralFaultLight
// 地址：0xf2a2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowGeneralFaultLight() */

void __thiscall BaseTheme::viewShowGeneralFaultLight(BaseTheme *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((*(int *)(this + 0x54) != 0) && (iVar1 = QGraphicsItem::isVisible(), iVar1 == 0)) {
    local_3c = 1;
    uStack_38 = 0x247;
    local_34 = "../../../baseview/basetheme.cpp";
    local_30 = "virtual void BaseTheme::viewShowGeneralFaultLight()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseTheme]");
    QDebug::QDebug(aQStack_48,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_44,aQStack_48,aQStack_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"viewShowGeneralFaultLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x247);
    QString::QString(aQStack_40,"===|viewShowGeneralFaultLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDateTime::~QDateTime(aQStack_4c);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_50);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x54) + 8));
  }
  return;
}
