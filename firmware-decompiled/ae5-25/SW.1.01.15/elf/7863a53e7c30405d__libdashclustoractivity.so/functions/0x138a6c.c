// 功能：MotoSet::Init：设置标题 this+0x68=DAT_0018dba6、this+0x90=5，并构造功能项列表 this+0x8c：依次添加 DAT_0019ede2（type 2）、配置字节 0xe & 0x18 非 0 时的 "eTCS"、DAT_0019edf8、DAT_0019ee5c、DAT_0019ee69、配置字节 0x11 bit1 置位时的 DAT_0019ee05、DAT_0019ee3b、配置字节 0x10 bit3 置位时的 DAT_0019ee9b（名称 "AmbientLight"，type 3）、DAT_0019ee25、配置字节 0xe bit7 置位时的 DAT_0019ee12；随后 InitListView、关联 Menu::signal_clearSelect→slot_ClearSelect；IpcModule 存在时注册 _tStrInfo_SetIt2/3/4 元类型并连接其 setItem2/3/4 信号到对应槽。
// 名称：Init
// 地址：0x138a6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MotoSet::Init() */

void __thiscall MotoSet::Init(MotoSet *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  QString *pQVar4;
  undefined4 *local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [4];
  code *local_8c;
  undefined4 local_88;
  code *local_84;
  undefined4 local_80;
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

  QString::QString((QString *)&local_54,&DAT_0018dba6);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 5;
  local_a0 = &QListData::shared_null;
  QString::QString((QString *)&local_8c,"");
  QString::QString((QString *)&local_84,"");
  QString::QString((QString *)&local_7c,&DAT_0019ede2);
  QString::QString((QString *)&local_74,"");
  QString::QString((QString *)&local_6c,"");
  QString::QString((QString *)&local_64,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  pQVar4 = (QString *)&local_6c;
  configListItem::configListItem
            ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
             (QString *)&local_7c,(QString *)&local_74,pQVar4,2,(QString *)&local_64,0,
             (QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString(pQVar4);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_7c);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_8c);
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xe) & 0x18) != 0) {
    QString::QString((QString *)&local_8c,"");
    QString::QString((QString *)&local_84,"");
    QString::QString((QString *)&local_7c,"eTCS");
    QString::QString((QString *)&local_74,"");
    QString::QString(pQVar4,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
               (QString *)&local_7c,(QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64
               ,0,&local_5c,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString((QString *)&local_84);
    QString::~QString((QString *)&local_8c);
  }
  QString::QString((QString *)&local_8c,"");
  QString::QString((QString *)&local_84,"");
  QString::QString((QString *)&local_7c,&DAT_0019edf8);
  QString::QString((QString *)&local_74,"");
  QString::QString((QString *)&local_6c,"");
  QString::QString((QString *)&local_64,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  pQVar4 = (QString *)&local_64;
  configListItem::configListItem
            ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
             (QString *)&local_7c,(QString *)&local_74,(QString *)&local_6c,2,pQVar4,0,
             (QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_6c);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_7c);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_8c);
  QString::QString((QString *)&local_8c,"");
  QString::QString((QString *)&local_84,"");
  QString::QString((QString *)&local_7c,&DAT_0019ee5c);
  QString::QString((QString *)&local_74,"");
  QString::QString((QString *)&local_6c,"");
  QString::QString(pQVar4,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
             (QString *)&local_7c,(QString *)&local_74,(QString *)&local_6c,2,(QString *)&local_64,0
             ,&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString(pQVar4);
  QString::~QString((QString *)&local_6c);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_7c);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_8c);
  QString::QString((QString *)&local_8c,"");
  QString::QString((QString *)&local_84,"");
  QString::QString((QString *)&local_7c,&DAT_0019ee69);
  QString::QString((QString *)&local_74,"");
  QString::QString((QString *)&local_6c,"");
  QString::QString((QString *)&local_64,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  pQVar4 = (QString *)&local_6c;
  configListItem::configListItem
            ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
             (QString *)&local_7c,(QString *)&local_74,pQVar4,2,(QString *)&local_64,0,&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString(pQVar4);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_7c);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_8c);
  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x11) << 0x1e) < 0) {
    QString::QString((QString *)&local_8c,"");
    QString::QString((QString *)&local_84,"");
    QString::QString((QString *)&local_7c,&DAT_0019ee05);
    QString::QString((QString *)&local_74,"");
    QString::QString(pQVar4,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
               (QString *)&local_7c,(QString *)&local_74,pQVar4,2,(QString *)&local_64,0,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString(pQVar4);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString((QString *)&local_84);
    QString::~QString((QString *)&local_8c);
  }
  QString::QString((QString *)&local_8c,"");
  QString::QString((QString *)&local_84,"");
  QString::QString((QString *)&local_7c,&DAT_0019ee3b);
  QString::QString((QString *)&local_74,"");
  QString::QString(pQVar4,"");
  QString::QString((QString *)&local_64,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
             (QString *)&local_7c,(QString *)&local_74,pQVar4,2,(QString *)&local_64,0,
             (QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString(pQVar4);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_7c);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_8c);
  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x10) << 0x1c) < 0) {
    QString::QString((QString *)&local_8c,"");
    QString::QString((QString *)&local_84,"");
    QString::QString((QString *)&local_7c,&DAT_0019ee9b);
    QString::QString((QString *)&local_74,"");
    QString::QString(pQVar4,"");
    QString::QString((QString *)&local_64,"AmbientLight");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
               (QString *)&local_7c,(QString *)&local_74,pQVar4,3,(QString *)&local_64,0,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString(pQVar4);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString((QString *)&local_84);
    QString::~QString((QString *)&local_8c);
  }
  QString::QString((QString *)&local_8c,"");
  QString::QString((QString *)&local_84,"");
  QString::QString((QString *)&local_7c,&DAT_0019ee25);
  QString::QString((QString *)&local_74,"");
  QString::QString(pQVar4,"");
  QString::QString((QString *)&local_64,"");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
             (QString *)&local_7c,(QString *)&local_74,pQVar4,2,(QString *)&local_64,0,
             (QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString(pQVar4);
  QString::~QString((QString *)&local_74);
  QString::~QString((QString *)&local_7c);
  QString::~QString((QString *)&local_84);
  QString::~QString((QString *)&local_8c);
  iVar1 = ConfigWord::GetInstance();
  if (*(char *)(iVar1 + 0xe) < '\0') {
    QString::QString((QString *)&local_8c,"");
    QString::QString((QString *)&local_84,"");
    QString::QString((QString *)&local_7c,&DAT_0019ee12);
    QString::QString((QString *)&local_74,"");
    QString::QString(pQVar4,"");
    QString::QString((QString *)&local_64,"");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,(QString *)&local_8c,(QString *)&local_84,
               (QString *)&local_7c,(QString *)&local_74,pQVar4,2,(QString *)&local_64,0,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_a0,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString((QString *)&local_74);
    QString::~QString((QString *)&local_7c);
    QString::~QString((QString *)&local_84);
    QString::~QString((QString *)&local_8c);
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)&local_a0);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_54);
  QList<configListItem>::~QList((QList<configListItem> *)&local_54);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  local_8c = Menu::signal_clearSelect;
  local_88 = 0;
  local_84 = slot_ClearSelect;
  local_80 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(MotoSet::*)(),QtPrivate::List<>,void>::impl;
  puVar3[2] = local_84;
  puVar3[3] = local_80;
  QObject::connectImpl
            (auStack_9c,uVar2,(QString *)&local_8c,this,(QString *)&local_84,puVar3,0,0,
             Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_9c);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_54);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_54,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt2,true>::Construct,0x10,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_54);
    QMetaObject::normalizedType((char *)&local_54);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_54,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Construct,0x14,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_54);
    QMetaObject::normalizedType((char *)&local_54);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_54,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Construct,0x13,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_54);
    local_7c = IpcModule::m_signal_setItem2;
    local_78 = 0;
    local_74 = slot_setItem2_updata;
    local_70 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(MotoSet::*)(_tStrInfo_SetIt2),QtPrivate::List<_tStrInfo_SetIt2>,void>
                ::impl;
    puVar3[2] = local_74;
    puVar3[3] = local_70;
    QObject::connectImpl
              (auStack_98,iVar1,&local_7c,this,&local_74,puVar3,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_98);
    local_6c = IpcModule::m_signal_setItem3;
    local_68 = 0;
    local_64 = slot_setItem3_updata;
    local_60 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(MotoSet::*)(_tStrInfo_SetIt3),QtPrivate::List<_tStrInfo_SetIt3>,void>
                ::impl;
    puVar3[2] = local_64;
    puVar3[3] = local_60;
    QObject::connectImpl
              (auStack_94,iVar1,&local_6c,this,&local_64,puVar3,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_94);
    local_5c = IpcModule::m_signal_setItem4;
    local_58 = 0;
    local_54 = slot_setItem4_updata;
    local_50 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(MotoSet::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar3[2] = local_54;
    puVar3[3] = local_50;
    QObject::connectImpl
              (auStack_90,iVar1,&local_5c,this,(QByteArray *)&local_54,puVar3,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_90);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_a0);
  return;
}
