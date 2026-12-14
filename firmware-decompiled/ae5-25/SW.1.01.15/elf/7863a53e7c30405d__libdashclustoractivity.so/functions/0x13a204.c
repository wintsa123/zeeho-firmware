// 功能：AmbientLight::Init：设置标题 DAT_0019ee9b、this+0x90=5；读取系统属性 persist.sys.ambientlight（默认 "yes"）；构造 6 项配置列表（DAT_0019ef45、DAT_0019ef52、DAT_0019ef5f 三个 type 2 开关项，以及 ECO/STREET/SPORT 三个关联页面 "AmbientLightSetting" 的子页项），赋给 this+0x8c 并 InitListView；连接 Menu::signal_clearSelect→slot_ClearSelect；IpcModule 存在时注册 _tStrInfo_SetIt3 元类型并连接 m_signal_setItem3→slot_setItem3_updata。
// 名称：Init
// 地址：0x13a204
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::Init() */

void __thiscall AmbientLight::Init(AmbientLight *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 *local_274;
  QString aQStack_270 [4];
  QString aQStack_26c [4];
  QString aQStack_268 [4];
  QString aQStack_264 [4];
  QString aQStack_260 [4];
  QString aQStack_25c [4];
  QString aQStack_258 [4];
  QString aQStack_254 [4];
  QString aQStack_250 [4];
  QString aQStack_24c [4];
  QString aQStack_248 [4];
  QString aQStack_244 [4];
  QString aQStack_240 [4];
  QString aQStack_23c [4];
  QString aQStack_238 [4];
  QString aQStack_234 [4];
  QString aQStack_230 [4];
  QString aQStack_22c [4];
  QString aQStack_228 [4];
  QString aQStack_224 [4];
  QString aQStack_220 [4];
  QString aQStack_21c [4];
  QString aQStack_218 [4];
  QString aQStack_214 [4];
  QString aQStack_210 [4];
  QString aQStack_20c [4];
  QString aQStack_208 [4];
  QString aQStack_204 [4];
  QString aQStack_200 [4];
  QString aQStack_1fc [4];
  QString aQStack_1f8 [4];
  QString aQStack_1f4 [4];
  QString aQStack_1f0 [4];
  QString aQStack_1ec [4];
  QString aQStack_1e8 [4];
  QString aQStack_1e4 [4];
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  code *local_1c8;
  undefined4 local_1c4;
  code *local_1c0;
  undefined4 uStack_1bc;
  code *local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 auStack_1ac [124];
  code *local_130;
  undefined4 uStack_12c;
  configListItem acStack_104 [44];
  configListItem acStack_d8 [44];
  configListItem acStack_ac [44];
  configListItem acStack_80 [44];
  configListItem acStack_54 [48];

  QString::QString((QString *)&local_130,&DAT_0019ee9b);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_130);
  QString::~QString((QString *)&local_130);
  *(undefined4 *)(this + 0x90) = 5;
  local_1b0 = 0;
  memset(auStack_1ac,0,0x7c);
  property_get("persist.sys.ambientlight",&local_1b0,"yes");
  QString::QString(aQStack_270,"");
  QString::QString(aQStack_26c,"");
  QString::QString(aQStack_268,&DAT_0019ef45);
  QString::QString(aQStack_264,"");
  QString::QString(aQStack_260,"");
  QString::QString(aQStack_25c,"");
  local_1e0 = 0;
  uStack_1dc = 0;
  configListItem::configListItem
            ((configListItem *)&local_130,aQStack_270,aQStack_26c,aQStack_268,aQStack_264,
             aQStack_260,2,aQStack_25c,0,&local_1e0);
  QString::QString(aQStack_258,"");
  QString::QString(aQStack_254,"");
  QString::QString(aQStack_250,&DAT_0019ef52);
  QString::QString(aQStack_24c,"");
  QString::QString(aQStack_248,"");
  QString::QString(aQStack_244,"");
  local_1d8 = 0;
  uStack_1d4 = 0;
  configListItem::configListItem
            (acStack_104,aQStack_258,aQStack_254,aQStack_250,aQStack_24c,aQStack_248,2,aQStack_244,0
             ,&local_1d8);
  QString::QString(aQStack_240,"");
  QString::QString(aQStack_23c,"");
  QString::QString(aQStack_238,&DAT_0019ef5f);
  QString::QString(aQStack_234,"");
  QString::QString(aQStack_230,"");
  QString::QString(aQStack_22c,"");
  local_1d0 = 0;
  uStack_1cc = 0;
  configListItem::configListItem
            (acStack_d8,aQStack_240,aQStack_23c,aQStack_238,aQStack_234,aQStack_230,2,aQStack_22c,0,
             (QSharedPointer<OperatorWidget> *)&local_1d0);
  QString::QString(aQStack_228,"");
  QString::QString(aQStack_224,"");
  QString::QString(aQStack_220,"ECO");
  QString::QString(aQStack_21c,"");
  QString::QString(aQStack_218,"");
  QString::QString(aQStack_214,"AmbientLightSetting");
  local_1c8 = (code *)0x0;
  local_1c4 = 0;
  configListItem::configListItem
            (acStack_ac,aQStack_228,aQStack_224,aQStack_220,aQStack_21c,aQStack_218,8,aQStack_214,0,
             &local_1c8);
  QString::QString(aQStack_210,"");
  QString::QString(aQStack_20c,"");
  QString::QString(aQStack_208,"STREET");
  QString::QString(aQStack_204,"");
  QString::QString(aQStack_200,"");
  QString::QString(aQStack_1fc,"AmbientLightSetting");
  local_1c0 = (code *)0x0;
  uStack_1bc = 0;
  configListItem::configListItem
            (acStack_80,aQStack_210,aQStack_20c,aQStack_208,aQStack_204,aQStack_200,8,aQStack_1fc,0,
             &local_1c0);
  QString::QString(aQStack_1f8,"");
  QString::QString(aQStack_1f4,"");
  QString::QString(aQStack_1f0,"SPORT");
  QString::QString(aQStack_1ec,"");
  QString::QString(aQStack_1e8,"");
  QString::QString(aQStack_1e4,"AmbientLightSetting");
  local_1b8 = (code *)0x0;
  local_1b4 = 0;
  configListItem::configListItem
            (acStack_54,aQStack_1f8,aQStack_1f4,aQStack_1f0,aQStack_1ec,aQStack_1e8,8,aQStack_1e4,0,
             &local_1b8);
  iVar3 = 0;
  local_274 = &QListData::shared_null;
  do {
    QList<configListItem>::append
              ((QList<configListItem> *)&local_274,(configListItem *)(auStack_1ac + iVar3 + 0x7c));
    iVar3 = iVar3 + 0x2c;
  } while (iVar3 != 0x108);
  iVar3 = 5;
  do {
    configListItem::~configListItem((configListItem *)(auStack_1ac + iVar3 * 0x2c + 0x7c));
    bVar4 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar4);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1b8);
  QString::~QString(aQStack_1e4);
  QString::~QString(aQStack_1e8);
  QString::~QString(aQStack_1ec);
  QString::~QString(aQStack_1f0);
  QString::~QString(aQStack_1f4);
  QString::~QString(aQStack_1f8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1c0);
  QString::~QString(aQStack_1fc);
  QString::~QString(aQStack_200);
  QString::~QString(aQStack_204);
  QString::~QString(aQStack_208);
  QString::~QString(aQStack_20c);
  QString::~QString(aQStack_210);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1c8);
  QString::~QString(aQStack_214);
  QString::~QString(aQStack_218);
  QString::~QString(aQStack_21c);
  QString::~QString(aQStack_220);
  QString::~QString(aQStack_224);
  QString::~QString(aQStack_228);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1d0);
  QString::~QString(aQStack_22c);
  QString::~QString(aQStack_230);
  QString::~QString(aQStack_234);
  QString::~QString(aQStack_238);
  QString::~QString(aQStack_23c);
  QString::~QString(aQStack_240);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1d8);
  QString::~QString(aQStack_244);
  QString::~QString(aQStack_248);
  QString::~QString(aQStack_24c);
  QString::~QString(aQStack_250);
  QString::~QString(aQStack_254);
  QString::~QString(aQStack_258);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1e0);
  QString::~QString(aQStack_25c);
  QString::~QString(aQStack_260);
  QString::~QString(aQStack_264);
  QString::~QString(aQStack_268);
  QString::~QString(aQStack_26c);
  QString::~QString(aQStack_270);
  QList<configListItem>::QList((QList<configListItem> *)&local_130,(QList *)&local_274);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_130);
  QList<configListItem>::~QList((QList<configListItem> *)&local_130);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar1 = Menu::GetInstance((QWidget *)0x0);
  local_1c8 = Menu::signal_clearSelect;
  local_1c4 = 0;
  local_1c0 = slot_ClearSelect;
  uStack_1bc = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[3] = uStack_1bc;
  puVar2[1] = QtPrivate::QSlotObject<void(AmbientLight::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_1c0;
  QObject::connectImpl
            ((QSharedPointer<OperatorWidget> *)&local_1d8,uVar1,
             (QSharedPointer<OperatorWidget> *)&local_1c8,this,
             (QSharedPointer<OperatorWidget> *)&local_1c0,puVar2,0,0,Menu::staticMetaObject);
  QMetaObject::Connection::~Connection((QSharedPointer<OperatorWidget> *)&local_1d8);
  iVar3 = IpcModule::getInstance();
  if (iVar3 != 0) {
    QMetaObject::normalizedType((char *)&local_130);
    QMetaType::registerNormalizedType
              ((QList<configListItem> *)&local_130,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Construct,0x14,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_130);
    local_1b8 = IpcModule::m_signal_setItem3;
    local_1b4 = 0;
    local_130 = slot_setItem3_updata;
    uStack_12c = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[3] = uStack_12c;
    puVar2[1] = QtPrivate::
                QSlotObject<void(AmbientLight::*)(_tStrInfo_SetIt3),QtPrivate::List<_tStrInfo_SetIt3>,void>
                ::impl;
    puVar2[2] = local_130;
    QObject::connectImpl
              (&local_1d0,iVar3,(QSharedPointer<OperatorWidget> *)&local_1b8,this,
               (QList<configListItem> *)&local_130,puVar2,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(&local_1d0);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_274);
  return;
}
