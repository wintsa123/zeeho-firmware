// 功能：系统设置主页面初始化：构造各设置项 configListItem 列表并初始化列表视图，读取系统属性设置初值，同时用 connectImpl 绑定更新槽和菜单信号。
// 名称：Init
// 地址：0x13f740
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::Init() */

void __thiscall SystemSet::Init(SystemSet *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_118;
  undefined1 auStack_114 [4];
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [4];
  QString aQStack_108 [4];
  code *local_104;
  undefined4 local_100;
  code *local_fc;
  undefined4 local_f8;
  code *local_f4;
  undefined4 local_f0;
  code *local_ec;
  undefined4 local_e8;
  code *local_e4;
  undefined4 local_e0;
  code *local_dc;
  undefined4 local_d8;
  code *local_d4;
  undefined4 local_d0;
  code *local_a8;
  undefined4 local_a4 [32];

  QString::QString((QString *)&local_a8,&DAT_0019ed71);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_a8);
  QString::~QString((QString *)&local_a8);
  *(undefined4 *)(this + 0x90) = 6;
  local_118 = &QListData::shared_null;
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,"");
  QString::QString((QString *)&local_f4,&DAT_0019f653);
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"");
  QString::QString((QString *)&local_dc,"LightSet");
  local_d4 = (code *)0x0;
  local_d0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_a8,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,(QString *)&local_e4,3,(QString *)&local_dc,0
             ,(QSharedPointer<OperatorWidget> *)&local_d4);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_a8);
  configListItem::~configListItem((configListItem *)&local_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_d4);
  QString::~QString((QString *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,"");
  QString::QString((QString *)&local_f4,&DAT_0019f4d6);
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"");
  QString::QString((QString *)&local_dc,"");
  local_d4 = (code *)0x0;
  local_d0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_a8,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,(QString *)&local_e4,2,(QString *)&local_dc,1
             ,&local_d4);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_a8);
  configListItem::~configListItem((configListItem *)&local_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_d4);
  QString::~QString((QString *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,"");
  QString::QString((QString *)&local_f4,&DAT_0019f9e5);
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"");
  QString::QString((QString *)&local_dc,"UnitSet");
  local_d4 = (code *)0x0;
  local_d0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_a8,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,(QString *)&local_e4,3,(QString *)&local_dc,1
             ,(QSharedPointer<OperatorWidget> *)&local_d4);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_a8);
  configListItem::~configListItem((configListItem *)&local_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_d4);
  QString::~QString((QString *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,"");
  QString::QString((QString *)&local_f4,&DAT_0018e74f);
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"");
  QString::QString((QString *)&local_dc,"TimeSet");
  local_d4 = (code *)0x0;
  local_d0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_a8,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,(QString *)&local_e4,3,(QString *)&local_dc,1
             ,(QString *)&local_d4);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_a8);
  configListItem::~configListItem((configListItem *)&local_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_d4);
  QString::~QString((QString *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,"");
  QString::QString((QString *)&local_f4,&DAT_0019f748);
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"");
  QString::QString((QString *)&local_dc,"SystemInfo");
  local_d4 = (code *)0x0;
  local_d0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_a8,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,(QString *)&local_e4,3,(QString *)&local_dc,1
             ,(QString *)&local_d4);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_a8);
  configListItem::~configListItem((configListItem *)&local_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_d4);
  QString::~QString((QString *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  ConfigWord::GetInstance();
  local_a8 = (code *)0x0;
  memset(local_a4,0,0x7c);
  property_get("persist.sys.feedback",(configListItem *)&local_a8,"0");
  QString::QString((QString *)&local_d4,(char *)&local_a8);
  iVar1 = QString::toInt((bool *)&local_d4,0);
  QString::~QString((QString *)&local_d4);
  if (iVar1 == 1) {
    QString::number((int)&local_dc,2);
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.feedback",local_d4);
    iVar1 = 2;
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)&local_dc);
  }
  QString::QString(aQStack_108,"");
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,&DAT_0019f50f);
  QString::QString((QString *)&local_f4,"");
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"ProblemFeedback");
  local_dc = (code *)0x0;
  local_d8 = 0;
  configListItem::configListItem
            ((configListItem *)&local_d4,aQStack_108,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,3,(QString *)&local_e4,iVar1,
             (QString *)&local_dc);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_d4);
  configListItem::~configListItem((configListItem *)&local_d4);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  QString::~QString(aQStack_108);
  uVar2 = CustomFunction::GetInstance((QObject *)0x0);
  local_104 = CustomFunction::sig_ReUploadSta;
  local_100 = 0;
  local_fc = SetProblemFeedbask;
  local_f8 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(SystemSet::*)(int),QtPrivate::List<int>,void>::impl;
  puVar3[2] = local_fc;
  puVar3[3] = local_f8;
  QObject::connectImpl
            (auStack_114,uVar2,(QString *)&local_104,this,(QString *)&local_fc,puVar3,0,0,
             CustomFunction::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_114);
  QString::QString((QString *)&local_104,"");
  QString::QString((QString *)&local_fc,"");
  QString::QString((QString *)&local_f4,&DAT_0019f760);
  QString::QString((QString *)&local_ec,"");
  QString::QString((QString *)&local_e4,"");
  QString::QString((QString *)&local_dc,"");
  local_d4 = (code *)0x0;
  local_d0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_a8,(QString *)&local_104,(QString *)&local_fc,
             (QString *)&local_f4,(QString *)&local_ec,(QString *)&local_e4,4,&local_dc,1,
             (QSharedPointer<OperatorWidget> *)&local_d4);
  QList<configListItem>::append((QList<configListItem> *)&local_118,(configListItem *)&local_a8);
  configListItem::~configListItem((configListItem *)&local_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_d4);
  QString::~QString((QString *)&local_dc);
  QString::~QString((QString *)&local_e4);
  QString::~QString((QString *)&local_ec);
  QString::~QString((QString *)&local_f4);
  QString::~QString((QString *)&local_fc);
  QString::~QString((QString *)&local_104);
  QList<configListItem>::QList((QList<configListItem> *)&local_a8,(QList *)&local_118);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_a8);
  QList<configListItem>::~QList((QList<configListItem> *)&local_a8);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  local_f4 = Menu::signal_clearSelect;
  local_f0 = 0;
  local_ec = slot_ClearSelect;
  local_e8 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(SystemSet::*)(),QtPrivate::List<>,void>::impl;
  puVar3[2] = local_ec;
  puVar3[3] = local_e8;
  QObject::connectImpl
            (auStack_110,uVar2,(QString *)&local_f4,this,(QString *)&local_ec,puVar3,0,0,
             Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_110);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_a8);
    QMetaType::registerNormalizedType
              ((configListItem *)&local_a8,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_a8);
    FUN_0013e8cc();
    local_e4 = IpcModule::m_signal_setItem1;
    local_e0 = 0;
    local_dc = slot_setItem1_updata;
    local_d8 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(SystemSet::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar3[2] = local_dc;
    puVar3[3] = local_d8;
    QObject::connectImpl
              (auStack_10c,iVar1,(QString *)&local_e4,this,&local_dc,puVar3,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_10c);
    local_d4 = IpcModule::m_signal_setItem4;
    local_d0 = 0;
    local_a8 = slot_setItem4_updata;
    local_a4[0] = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[1] = QtPrivate::
                QSlotObject<void(SystemSet::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar3[2] = local_a8;
    puVar3[3] = local_a4[0];
    QObject::connectImpl
              (aQStack_108,iVar1,&local_d4,this,(configListItem *)&local_a8,puVar3,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_108);
  }
  Api_BtPhone::getInstance();
  FirstBaseWidget::UpdateSelectRow((FirstBaseWidget *)this);
  QList<configListItem>::~QList((QList<configListItem> *)&local_118);
  return;
}
