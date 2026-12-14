// 功能：LockSet::Init：设标题 DAT_0018db2a、this+0x90=5；总是添加 type 2 列表项 DAT_0019f41c，若 ConfigWord 字节 0x18 bit3 置位则再添加 DAT_0019f429；列表存 this+0x8c，InitListView，连接 Menu::signal_clearSelect→slot_ClearSelect；IpcModule 存在时注册 _tStrInfo_SetIt4 元类型并连接 m_signal_setItem4→slot_setItem4_updata。
// 名称：Init
// 地址：0x13dfb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LockSet::Init() */

void __thiscall LockSet::Init(LockSet *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *local_80;
  QString aQStack_7c [4];
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  code *local_6c;
  undefined4 local_68;
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;

  QString::QString((QString *)&local_54,&DAT_0018db2a);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 5;
  QString::QString(aQStack_7c,"");
  QString::QString(aQStack_78,"");
  QString::QString(aQStack_74,&DAT_0019f41c);
  QString::QString(aQStack_70,"");
  QString::QString((QString *)&local_6c,"");
  QString::QString((QString *)&local_64,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
             (QString *)&local_6c,2,(QString *)&local_64,1,
             (QSharedPointer<OperatorWidget> *)&local_5c);
  local_80 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QString::~QString(aQStack_78);
  QString::~QString(aQStack_7c);
  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x18) << 0x1c) < 0) {
    QString::QString(aQStack_7c,"");
    QString::QString(aQStack_78,"");
    QString::QString(aQStack_74,&DAT_0019f429);
    QString::QString(aQStack_70,"");
    QString::QString((QString *)&local_6c,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
               (QString *)&local_6c,2,(QString *)&local_64,1,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
    QString::~QString(aQStack_78);
    QString::~QString(aQStack_7c);
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_5c,(QList *)&local_80);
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
  local_6c = Menu::signal_clearSelect;
  local_68 = 0;
  local_64 = slot_ClearSelect;
  local_60 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(LockSet::*)(),QtPrivate::List<>,void>::impl;
  puVar3[2] = local_64;
  puVar3[3] = local_60;
  QObject::connectImpl
            (aQStack_74,uVar2,(QString *)&local_6c,this,(QString *)&local_64,puVar3,0,0,
             Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_74);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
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
                QSlotObject<void(LockSet::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar3[2] = local_54;
    puVar3[3] = local_50;
    QObject::connectImpl
              (aQStack_70,iVar1,(QList<configListItem> *)&local_5c,this,(QString *)&local_54,puVar3,
               0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_70);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_80);
  return;
}
