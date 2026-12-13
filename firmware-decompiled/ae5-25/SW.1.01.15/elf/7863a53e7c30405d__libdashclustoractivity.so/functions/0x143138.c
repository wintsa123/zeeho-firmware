// 功能：功能未能确认；可见对 QString::QString、ConfigWord::GetInstance 的调用。
// 名称：Init
// 地址：0x143138
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::Init() */

void __thiscall TimeSet::Init(TimeSet *this)

{
  RefCount *pRVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  RefCount *local_d8;
  undefined4 *local_d4;
  QString aQStack_d0 [4];
  QString aQStack_cc [4];
  QString aQStack_c8 [4];
  QString aQStack_c4 [4];
  QString aQStack_c0 [4];
  QString aQStack_bc [4];
  QString aQStack_b8 [4];
  QString aQStack_b4 [4];
  code *local_b0;
  undefined4 local_ac;
  code *local_a8;
  undefined4 local_a4;
  code *local_a0;
  undefined4 local_9c;
  RefCount *local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  RefCount *local_80;
  undefined4 uStack_7c;
  configListItem acStack_54 [48];

  QString::QString((QString *)&local_d8,"");
  iVar2 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar2 + 0xc) & 4) != 0) {
    QString::fromUtf8_helper((char *)&local_80,0x19fa85);
    pRVar1 = local_80;
    local_80 = local_d8;
    local_d8 = pRVar1;
    QString::~QString((QString *)&local_80);
  }
  QString::QString((QString *)&local_80,&DAT_0018e74f);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_80);
  QString::~QString((QString *)&local_80);
  *(undefined4 *)(this + 0x90) = 5;
  QString::QString(aQStack_d0,"");
  QString::QString(aQStack_cc,"");
  QString::QString(aQStack_c8,&DAT_0019fa56);
  QString::QString(aQStack_c4,"");
  QString::QString(aQStack_c0,"");
  QString::QString(aQStack_bc,"");
  local_90 = (code *)0x0;
  local_8c = 0;
  configListItem::configListItem
            ((configListItem *)&local_80,aQStack_d0,aQStack_cc,aQStack_c8,aQStack_c4,aQStack_c0,2,
             aQStack_bc,0,(QSharedPointer<OperatorWidget> *)&local_90);
  QString::QString(aQStack_b8,"");
  QString::QString(aQStack_b4,"");
  QString::QString((QString *)&local_b0,"");
  QString::QString((QString *)&local_a8,"");
  QString::QString((QString *)&local_a0,"");
  local_98 = local_d8;
  QtPrivate::RefCount::ref(local_d8);
  local_88 = (code *)0x0;
  local_84 = 0;
  configListItem::configListItem
            (acStack_54,aQStack_b8,aQStack_b4,&local_b0,&local_a8,&local_a0,3,&local_98,0,&local_88)
  ;
  local_d4 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_d4,(configListItem *)&local_80);
  QList<configListItem>::append((QList<configListItem> *)&local_d4,acStack_54);
  configListItem::~configListItem(acStack_54);
  configListItem::~configListItem((configListItem *)&local_80);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_88);
  QString::~QString((QString *)&local_98);
  QString::~QString((QString *)&local_a0);
  QString::~QString((QString *)&local_a8);
  QString::~QString((QString *)&local_b0);
  QString::~QString(aQStack_b4);
  QString::~QString(aQStack_b8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_90);
  QString::~QString(aQStack_bc);
  QString::~QString(aQStack_c0);
  QString::~QString(aQStack_c4);
  QString::~QString(aQStack_c8);
  QString::~QString(aQStack_cc);
  QString::~QString(aQStack_d0);
  QList<configListItem>::QList((QList<configListItem> *)&local_80,(QList *)&local_d4);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_80);
  QList<configListItem>::~QList((QList<configListItem> *)&local_80);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar3 = Menu::GetInstance((QWidget *)0x0);
  local_b0 = Menu::signal_clearSelect;
  local_ac = 0;
  local_a8 = slot_ClearSelect;
  local_a4 = 0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::QSlotObject<void(TimeSet::*)(),QtPrivate::List<>,void>::impl;
  puVar4[2] = local_a8;
  puVar4[3] = local_a4;
  QObject::connectImpl
            (aQStack_bc,uVar3,&local_b0,this,(QString *)&local_a8,puVar4,0,0,Menu::staticMetaObject)
  ;
  QMetaObject::Connection::~Connection(aQStack_bc);
  iVar2 = IpcModule::getInstance();
  if (iVar2 != 0) {
    QMetaObject::normalizedType((char *)&local_80);
    QMetaType::registerNormalizedType
              ((QString *)&local_80,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_80);
    local_a0 = IpcModule::m_signal_setItem1;
    local_9c = 0;
    local_98 = (RefCount *)slot_setItem1_updata;
    local_94 = 0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::
                QSlotObject<void(TimeSet::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar4[2] = local_98;
    puVar4[3] = local_94;
    QObject::connectImpl
              (aQStack_b8,iVar2,(QString *)&local_a0,this,(QString *)&local_98,puVar4,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_b8);
  }
  uVar3 = MCUCOMModule::getInstance();
  local_90 = MCUCOMModule::MCUCOM_SIGNAL_ONLINE_TIME_SWITCH;
  local_8c = 0;
  local_88 = slot_online_updata;
  local_84 = 0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::QSlotObject<void(TimeSet::*)(int),QtPrivate::List<int>,void>::impl;
  puVar4[2] = local_88;
  puVar4[3] = local_84;
  QObject::connectImpl
            (aQStack_b4,uVar3,&local_90,this,(QSharedPointer<OperatorWidget> *)&local_88,puVar4,0,0,
             &MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_b4);
  local_80 = (RefCount *)0x0;
  uStack_7c = 0;
  (**(code **)(*(int *)this + 0x100))(this,(QString *)&local_80);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_80);
  QList<configListItem>::~QList((QList<configListItem> *)&local_d4);
  QString::~QString((QString *)&local_d8);
  return;
}
