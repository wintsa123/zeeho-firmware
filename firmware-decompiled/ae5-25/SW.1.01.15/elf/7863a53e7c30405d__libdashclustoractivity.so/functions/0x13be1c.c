// 功能：RideSet::Init：设置标题 DAT_0019ec98、this+0x90=5；按 ConfigWord 字节 0x12 的条件依次添加列表项：bit5(0x20) 置位时 "BSD"、字节最高位(bit7) 置位时 "RCW"、bit6 置位时 "FCW"、（bit5 与 bit4 同时置位）时 DAT_0019f05f、除（字节 10==0x1b 且 bit2 置位）外都添加 DAT_0019f09e；均为 type 2 项。列表赋给 this+0x8c，InitListView，连接 Menu::signal_clearSelect→slot_ClearSelect；IpcModule 存在时注册 _tStrInfo_SetIt3/SetIt4 并连接 m_signal_setItem3/4 到对应槽。
// 名称：Init
// 地址：0x13be1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideSet::Init() */

void __thiscall RideSet::Init(RideSet *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *local_8c;
  undefined1 auStack_88 [4];
  QString aQStack_84 [4];
  QString aQStack_80 [4];
  code *local_7c;
  undefined4 local_78;
  code *local_74;
  undefined4 local_70;
  code *local_6c;
  undefined4 local_68;
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;

  QString::QString((QString *)&local_54,&DAT_0019ec98);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 5;
  local_8c = &QListData::shared_null;
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0x12) & 0x20) != 0) {
    QString::QString(aQStack_84,"");
    QString::QString(aQStack_80,"");
    QString::QString((QString *)&local_7c,"BSD");
    QString::QString((QString *)&local_74,"");
    QString::QString((QString *)&local_6c,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_84,aQStack_80,(QString *)&local_7c,
               (QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64,0,
               (QSharedPointer<OperatorWidget> *)&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_8c,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString(aQStack_80);
    QString::~QString(aQStack_84);
  }
  iVar1 = ConfigWord::GetInstance();
  if (*(char *)(iVar1 + 0x12) < '\0') {
    QString::QString(aQStack_84,"");
    QString::QString(aQStack_80,"");
    QString::QString((QString *)&local_7c,"RCW");
    QString::QString((QString *)&local_74,"");
    QString::QString((QString *)&local_6c,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_84,aQStack_80,(QString *)&local_7c,
               (QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64,0,
               (QSharedPointer<OperatorWidget> *)&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_8c,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString(aQStack_80);
    QString::~QString(aQStack_84);
  }
  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x12) << 0x19) < 0) {
    QString::QString(aQStack_84,"");
    QString::QString(aQStack_80,"");
    QString::QString((QString *)&local_7c,"FCW");
    QString::QString((QString *)&local_74,"");
    QString::QString((QString *)&local_6c,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_84,aQStack_80,(QString *)&local_7c,
               (QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64,0,
               (QSharedPointer<OperatorWidget> *)&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_8c,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString(aQStack_80);
    QString::~QString(aQStack_84);
  }
  iVar1 = ConfigWord::GetInstance();
  if (((int)((uint)*(byte *)(iVar1 + 0x12) << 0x1a) < 0) &&
     (iVar1 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1b) < 0)) {
    QString::QString(aQStack_84,"");
    QString::QString(aQStack_80,"");
    QString::QString((QString *)&local_7c,&DAT_0019f05f);
    QString::QString((QString *)&local_74,"");
    QString::QString((QString *)&local_6c,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_84,aQStack_80,(QString *)&local_7c,
               (QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64,0,
               (QSharedPointer<OperatorWidget> *)&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_8c,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString(aQStack_80);
    QString::~QString(aQStack_84);
  }
  iVar1 = ConfigWord::GetInstance();
  if ((*(char *)(iVar1 + 10) != '\x1b') || (-1 < (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1d))) {
    QString::QString(aQStack_84,"");
    QString::QString(aQStack_80,"");
    QString::QString((QString *)&local_7c,&DAT_0019f09e);
    QString::QString((QString *)&local_74,"");
    QString::QString((QString *)&local_6c,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_84,aQStack_80,(QString *)&local_7c,
               (QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64,0,
               (QSharedPointer<OperatorWidget> *)&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_8c,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString(aQStack_80);
    QString::~QString(aQStack_84);
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_5c,(QList *)&local_8c);
  if (*(code **)(this + 0x8c) != local_5c) {
    QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)&local_5c);
    pcVar4 = *(code **)(this + 0x8c);
    *(code **)(this + 0x8c) = local_54;
    local_54 = pcVar4;
    QList<configListItem>::~QList((QList<configListItem> *)&local_54);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_5c);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  local_7c = Menu::signal_clearSelect;
  local_78 = 0;
  local_74 = slot_ClearSelect;
  local_70 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(RideSet::*)(),QtPrivate::List<>,void>::impl;
  puVar3[2] = local_74;
  puVar3[3] = local_70;
  QObject::connectImpl
            (auStack_88,uVar2,(QString *)&local_7c,this,(QString *)&local_74,puVar3,0,0,
             Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_88);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_54);
    QMetaType::registerNormalizedType
              ((QString *)&local_54,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Construct,0x14,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_54);
    local_6c = IpcModule::m_signal_setItem3;
    local_68 = 0;
    local_64 = slot_setItem3_updata;
    local_60 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(RideSet::*)(_tStrInfo_SetIt3),QtPrivate::List<_tStrInfo_SetIt3>,void>
                ::impl;
    puVar3[2] = local_64;
    puVar3[3] = local_60;
    QObject::connectImpl
              (aQStack_84,iVar1,&local_6c,this,&local_64,puVar3,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_84);
    QMetaObject::normalizedType((char *)&local_54);
    QMetaType::registerNormalizedType
              ((QString *)&local_54,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Construct,0x13,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_54);
    local_5c = IpcModule::m_signal_setItem4;
    local_58 = 0;
    local_54 = slot_setItem4_updata;
    local_50 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(RideSet::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar3[2] = local_54;
    puVar3[3] = local_50;
    QObject::connectImpl
              (aQStack_80,iVar1,(QSharedPointer<OperatorWidget> *)&local_5c,this,
               (QString *)&local_54,puVar3,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_80);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_8c);
  return;
}
