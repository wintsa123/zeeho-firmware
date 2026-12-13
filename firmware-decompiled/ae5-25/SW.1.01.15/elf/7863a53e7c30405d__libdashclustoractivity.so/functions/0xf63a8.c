// 功能：功能未能确认；可见对 QGraphicsItem::isVisible、QGraphicsItem::hide 的调用。
// 名称：viewHideTireLight
// 地址：0xf63a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideTireLight() */

void __thiscall BaseTheme::viewHideTireLight(BaseTheme *this)

{
  int iVar1;
  QDebug *pQVar2;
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

  if ((*(int *)(this + 0x114) != 0) && (iVar1 = QGraphicsItem::isVisible(), iVar1 != 0)) {
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x114) + 8));
    local_34 = 1;
    uStack_30 = 0x5e2;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::viewHideTireLight()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
    QDebug::QDebug(aQStack_40,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewHideTireLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5e2);
    QString::QString(aQStack_38,"===|viewHideTireLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString(aQStack_38);
    QDebug::~QDebug(aQStack_3c);
    QDateTime::~QDateTime(aQStack_44);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  return;
}
