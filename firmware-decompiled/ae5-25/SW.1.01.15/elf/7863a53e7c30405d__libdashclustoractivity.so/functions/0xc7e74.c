// 功能：DashTheme01：绘制 Settingbar。
// 名称：drawSettingbar
// 地址：0xc7e74
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::drawSettingbar() */

void __thiscall DashTheme01::drawSettingbar(DashTheme01 *this)

{
  QDebug *pQVar1;
  QString *pQVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  QString aQStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  local_3c = 0x6ba;
  local_38 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_34 = "void DashTheme01::drawSettingbar()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6ba);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"drawSettingbar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|drawSettingbar: setting");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_48,this + 0x680);
  QPixmap::QPixmap((QPixmap *)&local_40,(QPixmap *)(this + 0x334));
  local_50 = 0x42c40000;
  local_4c = 0x43160000;
  setToolbarItem(this,aQStack_48,(QPixmap *)&local_40,(QString *)&local_50);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)aQStack_48);
  QFont::setPixelSize((int)(this + 0x700));
  QFont::setWeight((int)(this + 0x700));
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
  pQVar2 = *(QString **)(this + 0x690);
  QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_00189c68,0);
  QGraphicsTextItem::setPlainText(pQVar2);
  QString::~QString((QString *)&local_40);
  (**(code **)(**(int **)(this + 0x690) + 0x30))(*(int **)(this + 0x690));
  local_40 = extraout_s0;
  local_3c = extraout_s1;
  local_38 = (char *)extraout_s2;
  local_34 = (char *)extraout_s3;
  QGraphicsItem::setPos(200.0 - extraout_s2 * 0.5,365.0);
  QGraphicsItem::setVisible(SUB41(*(undefined4 *)(this + 0x680),0));
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
  *(undefined4 *)(this + 0x6fc) = 7;
  *(undefined4 *)(this + 0x748) = 0xd;
  return;
}
