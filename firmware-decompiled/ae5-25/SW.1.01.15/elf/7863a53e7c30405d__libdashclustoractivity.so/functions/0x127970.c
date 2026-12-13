// 功能：构造 CurrentDataInfo 对象。
// 名称：CurrentDataInfo
// 地址：0x127970
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::CurrentDataInfo(QWidget*) */

CurrentDataInfo * __thiscall
CurrentDataInfo::CurrentDataInfo(CurrentDataInfo *this,QWidget *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  code *local_64;
  undefined4 uStack_60;
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  code *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR_metaObject_0212c170;
  *(undefined **)(this + 8) = &DAT_0212c2c0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xac] = (CurrentDataInfo)0x0;
  *(undefined4 **)(this + 0x88) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x8c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x90) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0xffffffff;
  *(undefined4 *)(this + 0xa8) = 0x1000000;
  uVar1 = MCUCOMModule::GetInstance();
  local_64 = MCUCOMModule::MCU_SIGNAL_RIDE_INFO_RECORD;
  uStack_60 = 0;
  local_5c = slot_MCU_SIGNAL_RIDE_INFO_RECORD;
  local_58 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::
              QSlotObject<void(CurrentDataInfo::*)(int,int),QtPrivate::List<int,int>,void>::impl;
  puVar2[2] = local_5c;
  puVar2[3] = local_58;
  QObject::connectImpl
            (auStack_74,uVar1,&local_64,this,&local_5c,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_74);
  local_54 = MCUCOMModule::MCUCOM_SIGNAL_APP_BONDING_STATUS;
  local_50 = 0;
  local_4c = slot_MCUCOM_SIGNAL_APP_BONDING_STATUS;
  local_48 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(CurrentDataInfo::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_4c;
  puVar2[3] = local_48;
  QObject::connectImpl
            (auStack_70,uVar1,&local_54,this,&local_4c,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_70);
  local_44 = MCUCOMModule::MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP;
  local_40 = 0;
  local_3c = slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP;
  local_38 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(CurrentDataInfo::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_3c;
  puVar2[3] = local_38;
  QObject::connectImpl
            (auStack_6c,uVar1,&local_44,this,&local_3c,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_6c);
  iVar3 = IpcModule::getInstance();
  if (iVar3 != 0) {
    QMetaObject::normalizedType((char *)&local_2c);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_2c,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    local_34 = IpcModule::m_signal_setItem1;
    local_30 = 0;
    local_2c = slot_setItem1_updata;
    local_28 = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(CurrentDataInfo::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar2[2] = local_2c;
    puVar2[3] = local_28;
    QObject::connectImpl
              (auStack_68,iVar3,&local_34,this,(QByteArray *)&local_2c,puVar2,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_68);
    IpcModule::get_ipc_setItem1();
    slot_setItem1_updata(this,local_2c,local_28,uStack_24);
  }
  return this;
}
