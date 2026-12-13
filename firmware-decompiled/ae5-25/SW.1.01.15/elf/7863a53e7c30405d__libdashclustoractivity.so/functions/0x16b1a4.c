// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_vehicle_info1 的调用。
// 名称：slot_updateViewGear
// 地址：0x16b1a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::slot_updateViewGear() */

void __thiscall DashTheme04::slot_updateViewGear(DashTheme04 *this)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  BaseWidget *this_00;
  QString *pQVar4;
  QDebug aQStack_6c [4];
  QDateTime aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QString aQStack_58 [16];
  byte local_48;
  int local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  if (((*(int *)(this + 0xb4) != 0) && (*(int *)(this + 0xbc) != 0)) && (*(int *)(this + 0xc4) != 0)
     ) {
    this_00 = *(BaseWidget **)(*(int *)(this + 4) + 8);
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info1();
    BaseWidget::update_speed_data(this_00,local_44);
    BaseWidget::refresh_speed(*(BaseWidget **)(*(int *)(this + 4) + 8));
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info2();
    uVar3 = local_40 & 0xff;
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_indicator_lamp();
    local_44 = 1;
    local_40 = 0x162;
    local_3c = "../Menu/Theme/DashTheme04.cpp";
    local_38 = "void DashTheme04::slot_updateViewGear()";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[Widget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_60);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x162);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_updateViewGear");
    QString::QString(aQStack_5c,"===|lightInfo.reverse_assist_power: %1");
    QString::arg(aQStack_58,aQStack_5c,(local_48 & 0xf) >> 2,0,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_58);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar3);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QDateTime::~QDateTime(aQStack_68);
    QDebug::~QDebug(aQStack_6c);
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info2();
    if (local_40._1_1_ == '\x01') {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xc4) + 8));
      pQVar4 = *(QString **)(this + 0xc4);
      QString::QString((QString *)&local_44,"H");
      QGraphicsTextItem::setPlainText(pQVar4);
      QString::~QString((QString *)&local_44);
      iVar2 = *(int *)(this + 0x1e0);
    }
    else {
      if ((local_48 & 0xc) != 4) {
        QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x1e0) + 8));
        if (uVar3 == 3) {
          QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xc4) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
          local_44 = 0;
          local_40 = 0;
          local_3c = (char *)0x0;
          local_38 = (char *)0x0;
          QGraphicsItem::update((QRectF *)(*(int *)(this + 0xb4) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
        }
        else {
          QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
          QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
          QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xc4) + 8));
          pQVar4 = *(QString **)(this + 0xc4);
          QString::QString((QString *)&local_44,"P");
          QGraphicsTextItem::setPlainText(pQVar4);
          QString::~QString((QString *)&local_44);
        }
        local_44 = 1;
        local_40 = 0x18e;
        local_3c = "../Menu/Theme/DashTheme04.cpp";
        local_38 = "void DashTheme04::slot_updateViewGear()";
        local_34 = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_6c,"[Widget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_60);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_60);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x18e);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_updateViewGear");
        QString::QString(aQStack_5c,"===|updateViewGear: %1");
        QString::arg(aQStack_58,aQStack_5c,uVar3,0,0,10,0x20);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_58);
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_58);
        QString::~QString(aQStack_5c);
        QString::~QString(aQStack_60);
        QString::~QString(aQStack_64);
        QDateTime::~QDateTime(aQStack_68);
        QDebug::~QDebug(aQStack_6c);
        return;
      }
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x1e0) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
      iVar2 = *(int *)(this + 0xc4);
    }
    QGraphicsItem::hide((QGraphicsItem *)(iVar2 + 8));
  }
  return;
}
