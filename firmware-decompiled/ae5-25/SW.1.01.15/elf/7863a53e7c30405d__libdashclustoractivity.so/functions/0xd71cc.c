// 功能：功能未能确认；可见对 check_FestivalEggs、PGEARobj_showInit 的调用。
// 名称：Animation_Pstart_init
// 地址：0xd71cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::Animation_Pstart_init() */

void __thiscall platformtheme::Animation_Pstart_init(platformtheme *this)

{
  platformtheme pVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  QDebug *pQVar5;
  RefCount *this_00;
  int iVar6;
  QString *pQVar7;
  uint uVar8;
  QDebug aQStack_80 [4];
  QDateTime aQStack_7c [4];
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  code *local_6c;
  uint uStack_68;
  code *local_64;
  uint uStack_60;
  code *local_5c;
  uint uStack_58;
  code *local_54;
  uint uStack_50;
  code *local_4c;
  uint uStack_48;
  code *local_44;
  uint local_40;
  RefCount *local_3c;
  uint local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(*(int *)(*(int *)(this + 4) + 8) + 0x198) == 3) {
    *(undefined4 *)(this + 0x580) = 0;
    *(undefined4 *)(this + 0x574) = 0;
    return;
  }
  *(undefined4 *)(this + 0x574) = 2;
  check_FestivalEggs(this,true);
  PGEARobj_showInit(this,true);
  ConfigWord::GetInstance();
  pVar1 = (platformtheme)ConfigWord::isUnableFestival();
  iVar6 = *(int *)(*(int *)(this + 0x5c8) + 4);
  this[0x302] = pVar1;
  if ((iVar6 != 0) &&
     ((iVar6 = getHGearSta(this,false), iVar6 == 0 || (this[0x5cc] != (platformtheme)0x0)))) {
    pVar1 = this[0x302];
    uVar8 = (uint)(byte)pVar1;
    if (uVar8 == 0) {
      uVar3 = MCUCOMModule::GetInstance();
      local_44 = MCUCOMModule::MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH;
      local_3c = (RefCount *)slots_FestivalEggsfinish;
      local_40 = uVar8;
      local_38 = uVar8;
      puVar4 = operator_new(0x10);
      *puVar4 = 1;
      puVar4[1] = QtPrivate::QSlotObject<void(platformtheme::*)(),QtPrivate::List<>,void>::impl;
      puVar4[2] = local_3c;
      puVar4[3] = local_38;
      QObject::connectImpl
                (&local_4c,uVar3,&local_44,this,(QString *)&local_3c,puVar4,0x80,0,
                 &MCUCOMModule::staticMetaObject);
      QMetaObject::Connection::~Connection(&local_4c);
      local_64 = slots_FestivalEggsFree;
      local_6c = QTimer::timeout;
      uStack_68 = uVar8;
      uStack_60 = uVar8;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(platformtheme::*)()>
                ((QString *)&local_3c,this + 0x470,QTimer::timeout,0,this,slots_FestivalEggsFree,0,
                 0x80);
      QMetaObject::Connection::~Connection((QString *)&local_3c);
      local_5c = QTimer::timeout;
      local_54 = slots_FestivalEggsTimeout;
      uStack_58 = uVar8;
      uStack_50 = uVar8;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(platformtheme::*)()>
                ((QString *)&local_3c,this + 0x458,QTimer::timeout,0,this,slots_FestivalEggsTimeout,
                 0,0x80);
      QMetaObject::Connection::~Connection((QString *)&local_3c);
      local_4c = QTimer::timeout;
      local_44 = slots_FestivalEggsStartPlay;
      uStack_48 = uVar8;
      local_40 = uVar8;
      QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(platformtheme::*)()>
                ((QString *)&local_3c,this + 0x4a0,QTimer::timeout,0,this,
                 slots_FestivalEggsStartPlay,0,0x80);
      QMetaObject::Connection::~Connection((QString *)&local_3c);
      QObject::disconnect(*(QObject **)(this + 0x4ec),"2finished()",(QObject *)this,
                          "1slot_startAnimation_finish()");
      *(ushort *)(this + 0x300) = (ushort)(byte)pVar1;
      if (this[0x5d8] == (platformtheme)0x0) {
        Stop_Poweron_Animation_Logo();
        local_3c = (RefCount *)0x1;
        local_38 = 0x402;
        local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_30 = "void platformtheme::Animation_Pstart_init()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar5 = (QDebug *)QDebug::operator<<(aQStack_80,"[ChargeWidget]");
        QDateTime::currentDateTime();
        QString::QString(aQStack_78,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_74);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_74);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x402);
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"Animation_Pstart_init");
        QString::QString(aQStack_70,"===|Stop_Poweron_Animation_Logo");
        pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_70);
        QDebug::operator<<(pQVar5,endl);
        QString::~QString(aQStack_70);
        QString::~QString(aQStack_74);
        QString::~QString(aQStack_78);
        QDateTime::~QDateTime(aQStack_7c);
        QDebug::~QDebug(aQStack_80);
      }
      QAbstractAnimation::start(*(undefined4 *)(this + 0x500),0);
      uVar3 = MCUCOMModule::GetInstance();
      local_3c = *(RefCount **)(this + 0x5c8);
      QtPrivate::RefCount::ref(local_3c);
      MCUCOMModule::playfestivaleggfile(uVar3,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
      this_00 = *(RefCount **)(this + 0x5d0);
      if (((*(int *)(this_00 + 4) != 0) && (this[0x5d8] == (platformtheme)0x0)) &&
         (this[0x16c] == (platformtheme)0x0)) {
        local_3c = this_00;
        QtPrivate::RefCount::ref(this_00);
        setPlaySoundFile(this,(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
      }
      QTimer::start((int)(this + 0x4a0));
      QTimer::start((int)(this + 0x458));
      *(undefined2 *)(this + 0x1e0) = 0x101;
      local_3c = (RefCount *)0x1;
      local_38 = 0x40b;
      local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_30 = "void platformtheme::Animation_Pstart_init()";
      local_2c = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)aQStack_70,"eggPgear!");
      QDebug::~QDebug((QDebug *)aQStack_70);
      goto LAB_000d7474;
    }
  }
  pQVar2 = (QObject *)MCUCOMModule::GetInstance();
  local_40 = 0;
  local_3c = (RefCount *)slots_FestivalEggsfinish;
  local_44 = MCUCOMModule::MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH;
  local_38 = 0;
  QObject::disconnectImpl
            (pQVar2,&local_44,(QObject *)this,(void **)&local_3c,
             (QMetaObject *)&MCUCOMModule::staticMetaObject);
  local_44 = QTimer::timeout;
  local_40 = 0;
  local_3c = (RefCount *)slots_FestivalEggsFree;
  local_38 = 0;
  QObject::disconnectImpl
            ((QObject *)(this + 0x470),&local_44,(QObject *)this,(void **)&local_3c,
             (QMetaObject *)&QTimer::staticMetaObject);
  local_3c = (RefCount *)slots_FestivalEggsTimeout;
  local_38 = 0;
  local_44 = QTimer::timeout;
  local_40 = 0;
  QObject::disconnectImpl
            ((QObject *)(this + 0x458),&local_44,(QObject *)this,(void **)&local_3c,
             (QMetaObject *)&QTimer::staticMetaObject);
  local_44 = QTimer::timeout;
  local_40 = 0;
  local_3c = (RefCount *)slots_FestivalEggsStartPlay;
  local_38 = 0;
  QObject::disconnectImpl
            ((QObject *)(this + 0x4a0),&local_44,(QObject *)this,(void **)&local_3c,
             (QMetaObject *)&QTimer::staticMetaObject);
  QObject::connect((QString *)&local_3c,*(undefined4 *)(this + 0x4ec),"2finished()",this,
                   "1slot_startAnimation_finish()",0x80);
  QMetaObject::Connection::~Connection((QString *)&local_3c);
  pQVar7 = *(QString **)(this + 0x1ec);
  QString::QString((QString *)&local_3c,"background: black;");
  QWidget::setStyleSheet(pQVar7);
  QString::~QString((QString *)&local_3c);
  QAbstractAnimation::start(*(undefined4 *)(this + 0x4ec),0);
  this[0x1e1] = (platformtheme)0x0;
LAB_000d7474:
  local_3c = (RefCount *)0x1;
  local_38 = 0x40d;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::Animation_Pstart_init()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar5 = (QDebug *)QDebug::operator<<(aQStack_80,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_78,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_74);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_74);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x40d);
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"Animation_Pstart_init");
  QString::QString(aQStack_70,"===|Animation_Pstart_init");
  pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,aQStack_70);
  QDebug::operator<<(pQVar5,endl);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QString::~QString(aQStack_78);
  QDateTime::~QDateTime(aQStack_7c);
  QDebug::~QDebug(aQStack_80);
  return;
}
