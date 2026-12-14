// 功能：语言设置页初始化：构造语言列表项并初始化列表视图，注册 IPC setItem1 更新信号，含 English 项。
// 名称：Init
// 地址：0x141610
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::Init() */

void __thiscall LanguageSet::Init(LanguageSet *this)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *local_c4;
  QString aQStack_c0 [4];
  QString aQStack_bc [4];
  QString aQStack_b8 [4];
  QString aQStack_b4 [4];
  QString aQStack_b0 [4];
  QString aQStack_ac [4];
  QString aQStack_a8 [4];
  QString aQStack_a4 [4];
  QString aQStack_a0 [4];
  QString aQStack_9c [4];
  QString aQStack_98 [4];
  QString aQStack_94 [4];
  undefined4 local_90;
  undefined4 uStack_8c;
  code *local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  configListItem acStack_54 [48];

  QString::QString((QString *)&local_80,&DAT_0019f4e3);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_80);
  QString::~QString((QString *)&local_80);
  *(undefined4 *)(this + 0x90) = 4;
  QString::QString(aQStack_c0,"");
  QString::QString(aQStack_bc,"");
  QString::QString(aQStack_b8,&DAT_0019f940);
  QString::QString(aQStack_b4,"");
  QString::QString(aQStack_b0,"");
  QString::QString(aQStack_ac,"");
  local_90 = 0;
  uStack_8c = 0;
  configListItem::configListItem
            ((configListItem *)&local_80,aQStack_c0,aQStack_bc,aQStack_b8,aQStack_b4,aQStack_b0,6,
             aQStack_ac,1,(QSharedPointer<OperatorWidget> *)&local_90);
  QString::QString(aQStack_a8,"");
  QString::QString(aQStack_a4,"");
  QString::QString(aQStack_a0,"English");
  QString::QString(aQStack_9c,"");
  QString::QString(aQStack_98,"");
  QString::QString(aQStack_94,"");
  local_88 = (code *)0x0;
  local_84 = 0;
  configListItem::configListItem
            (acStack_54,aQStack_a8,aQStack_a4,aQStack_a0,aQStack_9c,aQStack_98,6,aQStack_94,0,
             &local_88);
  local_c4 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_c4,(configListItem *)&local_80);
  QList<configListItem>::append((QList<configListItem> *)&local_c4,acStack_54);
  configListItem::~configListItem(acStack_54);
  configListItem::~configListItem((configListItem *)&local_80);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_88);
  QString::~QString(aQStack_94);
  QString::~QString(aQStack_98);
  QString::~QString(aQStack_9c);
  QString::~QString(aQStack_a0);
  QString::~QString(aQStack_a4);
  QString::~QString(aQStack_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_90);
  QString::~QString(aQStack_ac);
  QString::~QString(aQStack_b0);
  QString::~QString(aQStack_b4);
  QString::~QString(aQStack_b8);
  QString::~QString(aQStack_bc);
  QString::~QString(aQStack_c0);
  QList<configListItem>::QList((QList<configListItem> *)&local_88,(QList *)&local_c4);
  if (*(code **)(this + 0x8c) != local_88) {
    QList<configListItem>::QList((QList<configListItem> *)&local_80,(QList *)&local_88);
    pcVar3 = *(code **)(this + 0x8c);
    *(code **)(this + 0x8c) = local_80;
    local_80 = pcVar3;
    QList<configListItem>::~QList((QList<configListItem> *)&local_80);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_88);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_80);
    QMetaType::registerNormalizedType
              ((QString *)&local_80,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_80);
    local_88 = IpcModule::m_signal_setItem1;
    local_84 = 0;
    local_80 = slot_setItem1_updata;
    local_7c = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(LanguageSet::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar2[2] = local_80;
    puVar2[3] = local_7c;
    QObject::connectImpl
              (&local_90,iVar1,(QSharedPointer<OperatorWidget> *)&local_88,this,(QString *)&local_80
               ,puVar2,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(&local_90);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_c4);
  return;
}
