// 功能：构造 CustomFunction 对象。
// 名称：CustomFunction
// 地址：0xbcc38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::CustomFunction(QObject*) */

CustomFunction * __thiscall CustomFunction::CustomFunction(CustomFunction *this,QObject *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  code *local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 uStack_8c;
  code *local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 uStack_7c;
  code *local_78;
  undefined4 local_74;
  code *local_70;
  undefined4 uStack_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 uStack_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 uStack_3c;
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212df88;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  *(undefined4 **)(this + 0x10) = &QListData::shared_null;
  QTimer::QTimer((QTimer *)(this + 0x14),(QObject *)0x0);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  this[0x38] = (CustomFunction)0x0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = uVar3;
  *(undefined4 *)(this + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = uVar3;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = uVar3;
  *(undefined4 *)(this + 0x58) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = uVar3;
  QTimer::QTimer((QTimer *)(this + 100),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x7c),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x94),(QObject *)0x0);
  QString::QString((QString *)(this + 0xac),"");
  QString::QString((QString *)(this + 0xb0),"");
  FestivalEggPlay(this);
  local_98 = BaseWidget::sig_dialogCreatefinish;
  local_94 = 0;
  local_90 = slot_dialogConnect;
  uStack_8c = 0;
  QObject::connect<void(BaseWidget::*)(),void(CustomFunction::*)()>
            (auStack_b4,param_1,BaseWidget::sig_dialogCreatefinish,0,this,slot_dialogConnect,0,0);
  QMetaObject::Connection::~Connection(auStack_b4);
  local_88 = BaseWidget::sig_dialogInitfinish;
  local_84 = 0;
  local_80 = slot_dialogInitConnect;
  uStack_7c = 0;
  QObject::connect<void(BaseWidget::*)(),void(CustomFunction::*)()>
            (auStack_b0,param_1,BaseWidget::sig_dialogInitfinish,0,this,slot_dialogInitConnect,0,0);
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_30);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_30,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Construct,0x13,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_30);
    local_38 = IpcModule::m_signal_setItem4;
    local_34 = 0;
    local_30 = slot_setItem4_updata;
    local_2c = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(CustomFunction::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar2[2] = local_30;
    puVar2[3] = local_2c;
    QObject::connectImpl
              (auStack_ac,iVar1,&local_38,this,(QByteArray *)&local_30,puVar2,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_ac);
  }
  uVar3 = MCUCOMModule::getInstance();
  local_78 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_GAUGE;
  local_74 = 0;
  local_70 = slot_VERSION_GAUGE;
  uStack_6c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_a8,uVar3,MCUCOMModule::MCUCOM_SIGNAL_VERSION_GAUGE,0,this,slot_VERSION_GAUGE,0,
             0);
  QMetaObject::Connection::~Connection(auStack_a8);
  uVar3 = MCUCOMModule::getInstance();
  local_68 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_TBOX;
  local_64 = 0;
  local_60 = slot_VERSION_TBOX;
  uStack_5c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_a4,uVar3,MCUCOMModule::MCUCOM_SIGNAL_VERSION_TBOX,0,this,slot_VERSION_TBOX,0,0)
  ;
  QMetaObject::Connection::~Connection(auStack_a4);
  uVar3 = MCUCOMModule::getInstance();
  local_58 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_MOTOR;
  local_54 = 0;
  local_50 = slot_VERSION_MOTOR;
  uStack_4c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_a0,uVar3,MCUCOMModule::MCUCOM_SIGNAL_VERSION_MOTOR,0,this,slot_VERSION_MOTOR,0,
             0);
  QMetaObject::Connection::~Connection(auStack_a0);
  uVar3 = MCUCOMModule::getInstance();
  local_48 = MCUCOMModule::MCUCOM_SIGNAL_VERSION_LIDAR;
  local_44 = 0;
  local_40 = slot_VERSION_BCM;
  uStack_3c = 0;
  QObject::
  connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
            (auStack_9c,uVar3,MCUCOMModule::MCUCOM_SIGNAL_VERSION_LIDAR,0,this,slot_VERSION_BCM,0,0)
  ;
  QMetaObject::Connection::~Connection(auStack_9c);
  VERSION_Reinit(this);
  return this;
}
