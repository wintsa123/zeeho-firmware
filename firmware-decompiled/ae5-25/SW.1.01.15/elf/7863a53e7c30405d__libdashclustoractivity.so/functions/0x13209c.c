// 功能：构造 PkwhDataInfo 对象。
// 名称：PkwhDataInfo
// 地址：0x13209c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::PkwhDataInfo(QWidget*) */

PkwhDataInfo * __thiscall PkwhDataInfo::PkwhDataInfo(PkwhDataInfo *this,QWidget *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  code *local_a0;
  undefined4 local_9c;
  code *local_98;
  undefined4 local_94;
  undefined4 uStack_90;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212c604;
  *(undefined ***)this = &PTR_metaObject_0212c4c0;
  *(undefined4 **)(this + 0x88) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x8c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xd8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xdc) = &QArrayData::shared_null;
  this[0x1a8] = (PkwhDataInfo)0x0;
  *(undefined4 *)(this + 0x1ac) = 0;
  this[0x1b0] = (PkwhDataInfo)0x0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  iVar1 = MCUCOMModule::GetInstance();
  if (iVar1 != 0) {
    QObject::connect(auStack_b0,iVar1,"2MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME_100(int)",this,
                     "1slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)",0);
    QMetaObject::Connection::~Connection(auStack_b0);
    QObject::connect(auStack_ac,iVar1,"2MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(int)",this,
                     "1slot_MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(int)",0);
    QMetaObject::Connection::~Connection(auStack_ac);
    QObject::connect(auStack_a8,iVar1,"2MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)",this,
                     "1slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)",0);
    QMetaObject::Connection::~Connection(auStack_a8);
  }
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_98);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_98,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_98);
    local_a0 = IpcModule::m_signal_setItem1;
    local_9c = 0;
    local_98 = slot_setItem1_updata;
    local_94 = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(PkwhDataInfo::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar2[2] = local_98;
    puVar2[3] = local_94;
    QObject::connectImpl
              (auStack_a4,iVar1,&local_a0,this,(QByteArray *)&local_98,puVar2,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_a4);
    IpcModule::get_ipc_setItem1();
    slot_setItem1_updata(this,local_98,local_94,uStack_90);
  }
  uVar3 = InstanceElecConsume::GetInstance((QObject *)0x0);
  *(undefined4 *)(this + 0x1b4) = uVar3;
  local_98 = (code *)0x0;
  memset(&local_94,0,0x7c);
  property_get("persist.sys.pre_elect_consume",&local_98,"exist");
  iVar1 = InstanceElecConsume::GetInstance((QObject *)0x0);
  if ((*(int *)(iVar1 + 0x18) == 0) || (iVar1 = strcmp((char *)&local_98,"exist"), iVar1 == 0)) {
    *(undefined4 *)(this + 0x68) = 2;
    *(undefined4 *)(this + 0x6c) = 400;
    *(undefined4 *)(this + 0x84) = 0;
  }
  else {
    *(undefined4 *)(this + 0x6c) = 400;
    strlen((char *)&local_98);
    QString::fromLocal8Bit_helper((char *)&local_a0,(int)&local_98);
    uVar3 = QString::toInt((bool *)&local_a0,0);
    *(undefined4 *)(this + 0x84) = uVar3;
    QString::~QString((QString *)&local_a0);
    if (*(int *)(this + 0x84) < 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    *(undefined4 *)(this + 0x68) = uVar3;
  }
  *(undefined4 *)(this + 0xac) = 0;
  return this;
}
