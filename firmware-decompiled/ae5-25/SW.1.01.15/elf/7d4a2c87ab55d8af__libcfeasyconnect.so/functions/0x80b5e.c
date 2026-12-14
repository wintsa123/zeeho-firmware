// 功能：DashTheme01 动作分发：按参数处理演示初始化、音量加减/显示、通话时长显示与档位刷新。
// 名称：FUN_00080b5e
// 地址：0x80b5e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00080b5e(DashTheme01 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  QDebug *pQVar2;
  QLineF *pQVar3;
  code *pcVar4;
  QString *pQVar5;
  uint in_fpscr;
  undefined2 auStack_28 [2];
  undefined4 uStack_24;
  DashTheme01 *pDStack_20;
  char *pcStack_1c;
  char *pcStack_18;

  switch(param_2) {
  case 0:
    (**(code **)(*(int *)param_1 + 0x428))();
    (**(code **)(*(int *)param_1 + 0x430))(param_1,1);
    pQVar5 = *(QString **)(param_1 + 0xcc);
    QString::QString((QString *)&pDStack_20,"%1mph");
    auStack_28[0] = 0x20;
    QString::arg((QString *)&pcStack_1c,(QString *)&pDStack_20,0x18,0,0,10);
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&pcStack_1c);
    QString::~QString((QString *)&pDStack_20);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0xb4) + 8));
    (**(code **)(*(int *)param_1 + 0x194))(param_1,0x58);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x8c) + 8));
    pQVar5 = *(QString **)(param_1 + 0xdc);
    QString::QString((QString *)&pcStack_1c,"100%");
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&pcStack_1c);
    pQVar5 = *(QString **)(param_1 + 0xe4);
    QString::QString((QString *)&pcStack_1c,"110km");
    QGraphicsTextItem::setPlainText(pQVar5);
    QString::~QString((QString *)&pcStack_1c);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0xac) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x7c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0xd4) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0xcc) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x114) + 8));
    pcVar4 = *(code **)(*(int *)param_1 + 0x170);
    QString::QString((QString *)&pcStack_1c,"12:45");
    (*pcVar4)(param_1,(QString *)&pcStack_1c);
    QString::~QString((QString *)&pcStack_1c);
    pcVar4 = *(code **)(*(int *)param_1 + 0x2b8);
    QString::QString((QString *)&pcStack_1c,"40");
    (*pcVar4)(param_1,(QString *)&pcStack_1c);
    QString::~QString((QString *)&pcStack_1c);
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x2c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x34) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x3c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x44) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x11c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x4c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x54) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x5c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 100) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x6c) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x1e0) + 8));
    QGraphicsItem::hide((QGraphicsItem *)(*(int *)(param_1 + 0xc4) + 8));
    QGraphicsItem::show((QGraphicsItem *)(*(int *)(param_1 + 0x84) + 8));
    return;
  case 1:
    uStack_24 = 1;
    pDStack_20 = (DashTheme01 *)0x2e1;
    pcStack_1c = "clusterview/cluster/DashTheme01.cpp";
    pcStack_18 = "void DashTheme01::slot_volumeTimeout()";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)auStack_28,"BoardBottomBar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_volumeTimeout");
    QDebug::operator<<(pQVar2,0x2e1);
    QDebug::~QDebug((QDebug *)auStack_28);
    DashTheme01::HideVolume(param_1);
    QTimer::stop();
    return;
  case 2:
    uStack_24 = 1;
    pDStack_20 = (DashTheme01 *)0x2e6;
    pcStack_1c = "clusterview/cluster/DashTheme01.cpp";
    pcStack_18 = "void DashTheme01::slot_AddVolume()";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)auStack_28,"BoardBottomBar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_AddVolume");
    QDebug::operator<<(pQVar2,0x2e6);
    QDebug::~QDebug((QDebug *)auStack_28);
    if (param_1[0x220] == (DashTheme01)0x0) {
      Api_BtPhone::getInstance();
      Api_BtPhone::addCurrentVolume();
      iVar1 = Api_BtPhone::getCurrentVolume();
      if (iVar1 != -1) {
        pQVar3 = *(QLineF **)(param_1 + 0x208);
        uStack_24 = 0x44740000;
        iVar1 = __aeabi_idiv(iVar1 * 0x8f,0xf);
        pcStack_1c = (char *)0x44740000;
        pcStack_18 = (char *)0x43ab0000;
        pDStack_20 = (DashTheme01 *)VectorSignedToFloat(0x156 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
        QGraphicsLineItem::setLine(pQVar3);
      }
    }
    else {
      QTimer::start(*(int *)(param_1 + 0x214));
      param_1[0x220] = (DashTheme01)0x0;
      DashTheme01::ShowVolume(param_1);
    }
    break;
  case 3:
    uStack_24 = 1;
    pDStack_20 = (DashTheme01 *)0x2f7;
    pcStack_1c = "clusterview/cluster/DashTheme01.cpp";
    pcStack_18 = "void DashTheme01::slot_DecVolume()";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)auStack_28,"BoardBottomBar");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_DecVolume");
    QDebug::operator<<(pQVar2,0x2f7);
    QDebug::~QDebug((QDebug *)auStack_28);
    if (param_1[0x221] == (DashTheme01)0x0) {
      Api_BtPhone::getInstance();
      Api_BtPhone::minusCurrentVolume();
      iVar1 = Api_BtPhone::getCurrentVolume();
      if (iVar1 != -1) {
        pQVar3 = *(QLineF **)(param_1 + 0x208);
        uStack_24 = 0x44740000;
        iVar1 = __aeabi_idiv(iVar1 * 0x8f,0xf);
        pcStack_1c = (char *)0x44740000;
        pcStack_18 = (char *)0x43ab0000;
        pDStack_20 = (DashTheme01 *)VectorSignedToFloat(0x156 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
        QGraphicsLineItem::setLine(pQVar3);
      }
    }
    else {
      QTimer::start(*(int *)(param_1 + 0x218));
      param_1[0x221] = (DashTheme01)0x0;
      DashTheme01::ShowVolume(param_1);
    }
    return;
  case 4:
    pDStack_20 = param_1;
    pcStack_1c = (char *)param_2;
    pcStack_18 = (char *)param_3;
    Api_BtPhone::getInstance();
    iVar1 = Api_BtPhone::getBtPhoneState();
    if (iVar1 == 5) {
      pQVar5 = *(QString **)(param_1 + 0x1f8);
      Api_BtPhone::api_getCalltime();
      QString::right((int)&pcStack_1c);
      QGraphicsTextItem::setPlainText(pQVar5);
      QString::~QString((QString *)&pcStack_1c);
      QString::~QString((QString *)&pDStack_20);
    }
    return;
  case 5:
    DashTheme01::slot_updateViewGear(param_1);
    return;
  default:
    return;
  }
  return;
}
