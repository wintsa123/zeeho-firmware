// 功能：platformtheme：显示 RideEggs。
// 名称：showRideEggs
// 地址：0xd8714
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::showRideEggs() */

void __thiscall platformtheme::showRideEggs(platformtheme *this)

{
  int iVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  platformtheme *ppVar7;
  platformtheme *ppVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined2 uVar8;
  RefCount *local_50;
  QBrush aQStack_4c [4];
  QString aQStack_48 [4];
  QDebug aQStack_44 [4];
  RefCount *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_50 = (RefCount *)&QArrayData::shared_null;
  iVar1 = isEggsRunning(this);
  if (iVar1 == 0) {
    iVar1 = 0xff;
    ppVar7 = this + 0x588;
    do {
      ppVar6 = ppVar7 + 4;
      if (*(int *)ppVar7 != 0) {
        local_40 = (RefCount *)0x1;
        local_3c = 0x6ed;
        local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_34 = "void platformtheme::showRideEggs()";
        local_30 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"slots_RideEggs_find:");
        QDebug::operator<<(pQVar2,*(int *)ppVar7);
        QDebug::~QDebug(aQStack_44);
        if (*(int *)ppVar7 < iVar1) {
          QString::QString((QString *)&local_40,"/media/flash/userdata/eggs/%1.png");
          QString::arg(aQStack_48,(QString *)&local_40,*(undefined4 *)ppVar7,0,10,0x20);
          QString::~QString((QString *)&local_40);
          QString::QString((QString *)&local_40,&DAT_0018caa1);
          QString::arg(aQStack_44,(QString *)&local_40,*(undefined4 *)ppVar7,0,10,0x20);
          QString::~QString((QString *)&local_40);
          QFile::QFile((QFile *)&local_40,aQStack_48);
          iVar3 = QFile::exists();
          QFile::~QFile((QFile *)&local_40);
          if (iVar3 == 0) {
            QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
            iVar3 = QPixmap::isNull();
            QPixmap::~QPixmap((QPixmap *)&local_40);
            if (iVar3 == 0) {
              iVar1 = *(int *)(this + 0x3c8);
              QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
              QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
              goto LAB_000d8862;
            }
            *(undefined4 *)ppVar7 = 0;
          }
          else {
            iVar1 = *(int *)(this + 0x3c8);
            QPixmap::QPixmap((QPixmap *)&local_40,aQStack_48,0);
            QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
LAB_000d8862:
            QPixmap::~QPixmap((QPixmap *)&local_40);
            iVar1 = *(int *)ppVar7;
          }
          QString::~QString((QString *)aQStack_44);
          QString::~QString(aQStack_48);
        }
      }
      ppVar7 = ppVar6;
    } while (ppVar6 != this + 0x5b0);
    if ((iVar1 != 0) && (iVar1 != 0xff)) {
      uVar8 = 0;
      QColor::setRgb((int)&local_40,0,0,0);
      QBrush::QBrush(aQStack_4c,(QString *)&local_40,1);
      QGraphicsScene::setBackgroundBrush(*(QBrush **)(this + 0x3ac));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3c8) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3d0) + 8));
      switch(iVar1) {
      case 1:
        pcVar5 = &DAT_0018cabd;
        break;
      case 2:
        pcVar5 = &DAT_0018cad9;
        break;
      case 3:
        pcVar5 = &DAT_0018caf5;
        break;
      case 4:
        pcVar5 = &DAT_0018cb11;
        break;
      case 5:
        pcVar5 = &DAT_0018cb2e;
        break;
      case 6:
        pcVar5 = &DAT_0018cb4b;
        break;
      case 7:
        pcVar5 = &DAT_0018cb69;
        break;
      case 8:
        pcVar5 = &DAT_0018cb87;
        break;
      case 9:
        pcVar5 = &DAT_0018cba5;
        break;
      case 10:
        pcVar5 = &DAT_0018cbc6;
        break;
      case 0xb:
        pcVar5 = &DAT_0018cbe7;
        break;
      case 0xc:
        pcVar5 = &DAT_0018cc13;
        break;
      case 0xd:
        pcVar5 = &DAT_0018cc3f;
        break;
      case 0xe:
        pcVar5 = &DAT_0018cc6d;
        break;
      case 0xf:
        pcVar5 = &DAT_0018cc9e;
        break;
      case 0x10:
        pcVar5 = &DAT_0018cccc;
        break;
      case 0x11:
        pcVar5 = &DAT_0018ccfc;
        break;
      case 0x12:
        pcVar5 = &DAT_0018cd2d;
        break;
      case 0x13:
        pcVar5 = &DAT_0018cd58;
        break;
      case 0x14:
        pcVar5 = &DAT_0018cd71;
        break;
      default:
        pcVar5 = "";
      }
      QString::operator=((QString *)&local_50,pcVar5);
      QString::QString(aQStack_48,"%1");
      QString::arg((QString *)aQStack_44,aQStack_48,this + 0x608,0,CONCAT22(uVar8,0x20));
      puVar4 = (undefined4 *)QString::append((QString *)aQStack_44,"/33.mp3");
      local_40 = (RefCount *)*puVar4;
      QtPrivate::RefCount::ref(local_40);
      setPlaySoundFile(this,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)aQStack_44);
      QString::~QString(aQStack_48);
      QGraphicsTextItem::setPlainText(*(QString **)(this + 0x3d0));
      (**(code **)(**(int **)(this + 0x3d0) + 0x30))(*(undefined4 *)(this + 0x3d0));
      local_40 = (RefCount *)extraout_s0;
      local_3c = extraout_s1;
      local_38 = (char *)extraout_s2;
      local_34 = (char *)extraout_s3;
      QGraphicsItem::setPos(512.0 - extraout_s2 * 0.5,452.0);
      QAbstractAnimation::start(*(undefined4 *)(this + 0x4f4),0);
      showEggsWindows(this,true);
      *(int *)(this + 0x5b0) = iVar1;
      local_40 = local_50;
      QtPrivate::RefCount::ref(local_50);
      sendEggsMessageCenter(this,0x71,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      local_40 = (RefCount *)0x1;
      local_3c = 0x725;
      local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_34 = "void platformtheme::showRideEggs()";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"slots_RideEggs_show:");
      QDebug::operator<<(pQVar2,*(int *)(this + 0x5b0));
      QDebug::~QDebug(aQStack_44);
      QBrush::~QBrush(aQStack_4c);
    }
  }
  QString::~QString((QString *)&local_50);
  return;
}
