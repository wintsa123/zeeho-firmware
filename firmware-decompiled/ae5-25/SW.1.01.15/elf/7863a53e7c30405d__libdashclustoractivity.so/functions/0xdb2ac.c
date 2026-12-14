// 功能：platformtheme::newFinishcb：窗口/界面初始化收尾；依次调用 AnimationObj_Creat 与 AnimationDASH_Init/PGEAR_Init/MASK_Init/MEDAL_Init/BIND_Init/ACC_Init/INTERACTION_Init/OPTIONINFO_Init 建立全部动画，置 this[0x2f0]|=1，连接 this+0x2dc 定时器 timeout 到 slot_delayUpdateGear；若 ConfigWord 配置位 0x40 存在，则读取天气节日信息并调用 slots_PrivateEggs/RideEggs/InteractionEggs、连接 MCUCOM 的 PRIVATE_EGGS/RIDE_EGGS/FESTIVAL_EGGS/INTERACT_EGGS 信号以及 this+0x4d0 定时器；随后注册 _tStrInfo_SetIt6 元类型，连接 IpcModule::m_signal_setItem6 到 slots_slot_setItem6_updata 并调用 IpcModule::get_ipc_setItem6；最后输出日志。
// 名称：newFinishcb
// 地址：0xdb2ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::newFinishcb() */

void __thiscall platformtheme::newFinishcb(platformtheme *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QDebug *pQVar4;
  QDebug aQStack_bc [4];
  QDateTime aQStack_b8 [4];
  QString aQStack_b4 [4];
  QString aQStack_b0 [4];
  QString aQStack_ac [4];
  code *local_a8;
  undefined4 local_a4;
  code *local_a0;
  undefined4 uStack_9c;
  undefined4 *local_98;
  undefined4 uStack_94;
  code *local_90;
  undefined4 uStack_8c;
  code *local_88;
  undefined4 uStack_84;
  code *local_80;
  undefined4 uStack_7c;
  code *local_78;
  undefined4 uStack_74;
  code *local_70;
  undefined4 uStack_6c;
  code *local_68;
  undefined4 uStack_64;
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 uStack_54;
  code *local_50;
  undefined4 uStack_4c;
  code *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  AnimationObj_Creat(this);
  AnimationDASH_Init(this);
  AnimationPGEAR_Init(this);
  AnimationMASK_Init(this);
  AnimationMEDAL_Init(this);
  AnimationBIND_Init(this);
  AnimationACC_Init(this);
  AnimationINTERACTION_Init(this);
  AnimationOPTIONINFO_Init(this);
  this[0x2f0] = (platformtheme)((byte)this[0x2f0] | 1);
  local_a4 = 0;
  local_a8 = QTimer::timeout;
  local_a0 = slot_delayUpdateGear;
  uStack_9c = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(platformtheme::*)()>
            ((QByteArray *)&local_3c,this + 0x2dc,QTimer::timeout,0,this,slot_delayUpdateGear,0,0);
  QMetaObject::Connection::~Connection((QByteArray *)&local_3c);
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0x18) & 0x40) != 0) {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_weather_festival();
    slots_PrivateEggs(this,local_3c._3_1_ & 7);
    uVar2 = MCUCOMModule::GetInstance();
    local_98 = &_ZN12MCUCOMModule26MCUCOM_SIGNAL_PRIVATE_EGGSEi;
    uStack_94 = 0;
    local_90 = slots_PrivateEggs;
    uStack_8c = 0;
    QObject::connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
              (&local_48,uVar2,&_ZN12MCUCOMModule26MCUCOM_SIGNAL_PRIVATE_EGGSEi,0,this,
               slots_PrivateEggs,0,0);
    QMetaObject::Connection::~Connection(&local_48);
    slots_RideEggs(this,local_38 & 0xff);
    uVar2 = MCUCOMModule::GetInstance();
    local_88 = MCUCOMModule::MCUCOM_SIGNAL_RIDE_EGGS;
    uStack_84 = 0;
    local_80 = slots_RideEggs;
    uStack_7c = 0;
    QObject::connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
              (&local_48,uVar2,MCUCOMModule::MCUCOM_SIGNAL_RIDE_EGGS,0,this,slots_RideEggs,0,0);
    QMetaObject::Connection::~Connection(&local_48);
    uVar2 = MCUCOMModule::GetInstance();
    local_78 = MCUCOMModule::MCUCOM_SIGNAL_FESTIVAL_EGGS;
    uStack_74 = 0;
    local_70 = slots_FestivalEggsIndex;
    uStack_6c = 0;
    QObject::connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
              (&local_48,uVar2,MCUCOMModule::MCUCOM_SIGNAL_FESTIVAL_EGGS,0,this,
               slots_FestivalEggsIndex,0,0);
    QMetaObject::Connection::~Connection(&local_48);
    local_68 = QTimer::timeout;
    uStack_64 = 0;
    local_60 = slots_checkFestivalEggs_timeout;
    uStack_5c = 0;
    QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(platformtheme::*)()>
              (&local_48,this + 0x4d0,QTimer::timeout,0,this,slots_checkFestivalEggs_timeout,0,0);
    QMetaObject::Connection::~Connection(&local_48);
    slots_InteractionEggs(this,(uint)local_38._1_1_);
    uVar2 = MCUCOMModule::GetInstance();
    local_58 = MCUCOMModule::MCUCOM_SIGNAL_INTERACT_EGGS;
    uStack_54 = 0;
    local_50 = slots_InteractionEggs;
    uStack_4c = 0;
    QObject::connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
              (&local_48,uVar2,MCUCOMModule::MCUCOM_SIGNAL_INTERACT_EGGS,0,this,
               slots_InteractionEggs,0,0);
    QMetaObject::Connection::~Connection(&local_48);
  }
  QMetaObject::normalizedType((char *)&local_3c);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_3c,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt6,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt6,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt6,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt6,true>::Construct,10,3,0);
  QByteArray::~QByteArray((QByteArray *)&local_3c);
  uVar2 = IpcModule::getInstance();
  local_44 = 0;
  local_48 = IpcModule::m_signal_setItem6;
  local_3c = slots_slot_setItem6_updata;
  local_38 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::
              QSlotObject<void(platformtheme::*)(_tStrInfo_SetIt6),QtPrivate::List<_tStrInfo_SetIt6>,void>
              ::impl;
  puVar3[2] = local_3c;
  puVar3[3] = local_38;
  QObject::connectImpl
            (aQStack_ac,uVar2,&local_48,this,(QByteArray *)&local_3c,puVar3,0,0,
             &IpcModule::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_ac);
  IpcModule::get_ipc_setItem6();
  slots_slot_setItem6_updata(this,local_48,local_44,uStack_40);
  local_38 = 0x86;
  local_3c = (code *)0x1;
  local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_30 = "void platformtheme::newFinishcb()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_bc,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_b4,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_b0);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_b0);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x86);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"newFinishcb");
  QString::QString(aQStack_ac,"===|newFinishcb");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_ac);
  QDebug::operator<<(pQVar4,endl);
  QString::~QString(aQStack_ac);
  QString::~QString(aQStack_b0);
  QString::~QString(aQStack_b4);
  QDateTime::~QDateTime(aQStack_b8);
  QDebug::~QDebug(aQStack_bc);
  return;
}
