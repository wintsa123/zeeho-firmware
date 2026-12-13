// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QGraphicsItem::hide 的调用。
// 名称：viewHideABSCloseLight
// 地址：0xf0d8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideABSCloseLight() */

void __thiscall BaseTheme::viewHideABSCloseLight(BaseTheme *this)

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

  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x10) << 0x1f) < 0) {
    if (*(int *)(this + 0x3c) == 0) {
      return;
    }
    if (this[0x175] == (BaseTheme)0x0) {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x3c) + 8));
    }
    this[0x174] = (BaseTheme)0x0;
    local_34 = 1;
    uStack_30 = 0x148;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::viewHideABSCloseLight()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
    QDebug::QDebug(aQStack_40,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewHideABSCloseLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x148);
    QString::QString(aQStack_38,"===|viewHideABSCloseLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
    QDebug::operator<<(pQVar2,endl);
  }
  else {
    local_34 = 1;
    uStack_30 = 0x140;
    local_2c = "../../../baseview/basetheme.cpp";
    local_28 = "virtual void BaseTheme::viewHideABSCloseLight()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
    QDebug::QDebug(aQStack_40,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"viewHideABSCloseLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x140);
    QString::QString(aQStack_38,"===|current 485 bus function hide");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_38);
    QDebug::operator<<(pQVar2,endl);
  }
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
