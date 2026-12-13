// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_vehicle_info1 的调用。
// 名称：slot_updateViewGear
// 地址：0x4bde8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_updateViewGear() */

void __thiscall DashTheme01::slot_updateViewGear(DashTheme01 *this)

{
  int *piVar1;
  QDebug *pQVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  BaseWidget *this_00;
  QString *pQVar6;
  QDebug aQStack_6c [4];
  QDateTime aQStack_68 [4];
  int local_64;
  QDebug aQStack_60 [4];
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
    uVar5 = local_40 & 0xff;
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_indicator_lamp();
    local_44 = 1;
    local_40 = 0xfa;
    local_3c = "clusterview/cluster/DashTheme01.cpp";
    local_38 = "void DashTheme01::slot_updateViewGear()";
    local_34 = "default";
    QMessageLogger::debug();
    piVar1 = (int *)QDebug::operator<<(aQStack_6c,"[BaseTheme]");
    local_64 = *piVar1;
    *(int *)(local_64 + 0xc) = *(int *)(local_64 + 0xc) + 1;
    QDateTime::currentDateTime();
    operator<<(aQStack_60,(QDebug *)&local_64,aQStack_68);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"slot_updateViewGear");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xfa);
    QString::QString(aQStack_5c,"===|lightInfo.reverse_assist_power: %1");
    QString::arg(aQStack_58,aQStack_5c,(local_48 & 0xf) >> 2,0,0,10,0x20);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_58);
    puVar3 = (undefined4 *)QDebug::operator<<(pQVar2,uVar5);
    endl((QTextStream *)*puVar3);
    QString::~QString(aQStack_58);
    QString::~QString(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    QDateTime::~QDateTime(aQStack_68);
    QDebug::~QDebug((QDebug *)&local_64);
    QDebug::~QDebug(aQStack_6c);
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_vehicle_info2();
    if (local_40._1_1_ == '\x01') {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xc4) + 8));
      pQVar6 = *(QString **)(this + 0xc4);
      QString::QString((QString *)&local_44,"H");
      QGraphicsTextItem::setPlainText(pQVar6);
      QString::~QString((QString *)&local_44);
      iVar4 = *(int *)(this + 0x1e0);
    }
    else {
      if ((local_48 & 0xc) != 4) {
        QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0x1e0) + 8));
        if (uVar5 == 3) {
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
          pQVar6 = *(QString **)(this + 0xc4);
          QString::QString((QString *)&local_44,"P");
          QGraphicsTextItem::setPlainText(pQVar6);
          QString::~QString((QString *)&local_44);
        }
        local_44 = 1;
        local_40 = 0x126;
        local_3c = "clusterview/cluster/DashTheme01.cpp";
        local_38 = "void DashTheme01::slot_updateViewGear()";
        local_34 = "default";
        QMessageLogger::debug();
        piVar1 = (int *)QDebug::operator<<(aQStack_6c,"[BaseTheme]");
        local_64 = *piVar1;
        *(int *)(local_64 + 0xc) = *(int *)(local_64 + 0xc) + 1;
        QDateTime::currentDateTime();
        operator<<(aQStack_60,(QDebug *)&local_64,aQStack_68);
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"slot_updateViewGear");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x126);
        QString::QString(aQStack_5c,"===|updateViewGear: %1");
        QString::arg(aQStack_58,aQStack_5c,uVar5,0,0,10,0x20);
        puVar3 = (undefined4 *)QDebug::operator<<(pQVar2,aQStack_58);
        endl((QTextStream *)*puVar3);
        QString::~QString(aQStack_58);
        QString::~QString(aQStack_5c);
        QDebug::~QDebug(aQStack_60);
        QDateTime::~QDateTime(aQStack_68);
        QDebug::~QDebug((QDebug *)&local_64);
        QDebug::~QDebug(aQStack_6c);
        return;
      }
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x1e0) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xb4) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xbc) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x7c) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xd4) + 8));
      iVar4 = *(int *)(this + 0xc4);
    }
    QGraphicsItem::hide((QGraphicsItem *)(iVar4 + 8));
  }
  return;
}
