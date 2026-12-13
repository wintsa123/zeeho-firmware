// 功能：DashTheme04：更新 CCSMode。
// 名称：updateCCSMode
// 地址：0x16e304
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateCCSMode(int) */

void __thiscall DashTheme04::updateCCSMode(DashTheme04 *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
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

  iVar2 = *(int *)(this + 0x74);
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == 1) {
    QString::QString(aQStack_44,&DAT_001a6ab3);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  }
  else {
    if (param_1 != 2) goto LAB_0016e326;
    QString::QString(aQStack_44,&DAT_001a6b10);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
LAB_0016e326:
  local_40 = 1;
  uStack_3c = 0x126;
  local_38 = "../Menu/Theme/DashTheme04.cpp";
  local_34 = "virtual void DashTheme04::updateCCSMode(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[Widget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x126);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateCCSMode");
  QString::QString(aQStack_48,"===|updateCCSMode: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,param_1 >> 0x1f,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  return;
}
