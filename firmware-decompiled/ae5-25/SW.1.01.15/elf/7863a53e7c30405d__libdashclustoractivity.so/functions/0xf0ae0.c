// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QMessageLogger::debug 的调用。
// 名称：viewShowABSCloseLight
// 地址：0xf0ae0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewShowABSCloseLight(int) */

void __thiscall BaseTheme::viewShowABSCloseLight(BaseTheme *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QPixmap *pQVar3;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  undefined *local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar1 = ConfigWord::GetInstance();
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x10) << 0x1f)) {
    local_40 = 1;
    uStack_3c = 0x126;
    local_38 = "../../../baseview/basetheme.cpp";
    local_34 = "virtual void BaseTheme::viewShowABSCloseLight(int)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
    QDebug::QDebug(aQStack_4c,pQVar2);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowABSCloseLight");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x126);
    QString::QString((QString *)&local_44,"===|current 485 bus function show");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_44);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&local_44);
    QDebug::~QDebug(aQStack_48);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    return;
  }
  if (*(int *)(this + 0x3c) == 0) {
    return;
  }
  if (this[0x175] != (BaseTheme)0x0) goto LAB_000f0cd8;
  pQVar3 = (QPixmap *)(*(int *)(this + 0x3c) + 8);
  if (param_1 == 1) {
    *(undefined4 *)(this + 0x130) = 1;
    local_44 = &DAT_00193988;
    QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_44,0);
    QGraphicsPixmapItem::setPixmap(pQVar3);
LAB_000f0c20:
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString((QString *)&local_44);
  }
  else {
    if (param_1 == 2) {
      *(undefined4 *)(this + 0x130) = 2;
      local_44 = &DAT_00193904;
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_44,0);
      QGraphicsPixmapItem::setPixmap(pQVar3);
      goto LAB_000f0c20;
    }
    if (param_1 == 3) {
      *(undefined4 *)(this + 0x130) = 3;
      local_44 = &DAT_00193948;
      QPixmap::QPixmap((QPixmap *)&local_40,(QString *)&local_44,0);
      QGraphicsPixmapItem::setPixmap(pQVar3);
      goto LAB_000f0c20;
    }
  }
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3c) + 8));
  local_40 = 1;
  uStack_3c = 0x136;
  local_38 = "../../../baseview/basetheme.cpp";
  local_34 = "virtual void BaseTheme::viewShowABSCloseLight(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar2);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"viewShowABSCloseLight");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x136);
  QString::QString((QString *)&local_44,"===|viewShowABSCloseLight");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
LAB_000f0cd8:
  this[0x174] = (BaseTheme)0x1;
  return;
}
