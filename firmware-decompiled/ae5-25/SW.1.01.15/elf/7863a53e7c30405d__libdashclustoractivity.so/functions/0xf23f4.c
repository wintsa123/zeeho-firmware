// 功能：功能未能确认；可见对 QGraphicsItem::hide、QPixmap::QPixmap 的调用。
// 名称：viewHideABSFaultLight
// 地址：0xf23f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewHideABSFaultLight() */

void __thiscall BaseTheme::viewHideABSFaultLight(BaseTheme *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar3 = *(int *)(this + 0x3c);
  if (iVar3 == 0) {
    return;
  }
  this[0x175] = (BaseTheme)0x0;
  if (this[0x174] == (BaseTheme)0x0) {
    QGraphicsItem::hide((QGraphicsItem *)(iVar3 + 8));
  }
  else {
    iVar2 = *(int *)(this + 0x130);
    if (iVar2 == 1) {
      local_3c = &DAT_001938c4;
      QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_3c,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar3 + 8));
    }
    else if (iVar2 == 2) {
      local_3c = &DAT_00193840;
      QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_3c,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar3 + 8));
    }
    else {
      if (iVar2 != 3) goto LAB_000f2486;
      local_3c = &DAT_00193884;
      QPixmap::QPixmap((QPixmap *)&local_38,(QString *)&local_3c,0);
      QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar3 + 8));
    }
    QPixmap::~QPixmap((QPixmap *)&local_38);
    QString::~QString((QString *)&local_3c);
  }
LAB_000f2486:
  local_38 = 1;
  uStack_34 = 0x21f;
  local_30 = "../../../baseview/basetheme.cpp";
  local_2c = "virtual void BaseTheme::viewHideABSFaultLight()";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
  QDebug::QDebug(aQStack_44,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_40,aQStack_44,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"viewHideABSFaultLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x21f);
  QString::QString((QString *)&local_3c,"===|viewHideABSFaultLight");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_3c);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_3c);
  QDebug::~QDebug(aQStack_40);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  return;
}
