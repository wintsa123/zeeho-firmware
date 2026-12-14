// 功能：问题反馈页初始化：构造反馈类型列表项并初始化列表视图，连接 logctrl、WifiControl、MCU 等信号与页面更新槽。
// 名称：Init
// 地址：0x149e30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ProblemFeedback::Init() */

void __thiscall ProblemFeedback::Init(ProblemFeedback *this)

{
  QDebug *pQVar1;
  char *pcVar2;
  undefined4 *puVar3;
  QDebug *pQVar4;
  WifiStaInfo *pWVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *local_2a8;
  QString aQStack_2a4 [4];
  QString aQStack_2a0 [4];
  QString aQStack_29c [4];
  QString aQStack_298 [4];
  QString aQStack_294 [4];
  QString aQStack_290 [4];
  QString aQStack_28c [4];
  QString aQStack_288 [4];
  QString aQStack_284 [4];
  QString aQStack_280 [4];
  QString aQStack_27c [4];
  QString aQStack_278 [4];
  QString aQStack_274 [4];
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
  code *local_1fc;
  undefined4 local_1f8;
  code *local_1f4;
  undefined4 local_1f0;
  code *local_1ec;
  undefined4 local_1e8;
  code *local_1e4;
  undefined4 uStack_1e0;
  code *local_1dc;
  undefined4 local_1d8;
  code *local_1d4;
  undefined4 uStack_1d0;
  int local_1cc;
  undefined4 uStack_1c8;
  undefined4 *local_1c4;
  undefined4 *puStack_1c0;
  undefined4 *local_1bc;
  undefined4 *puStack_1b8;
  int local_1b4;
  undefined4 *puStack_1b0;
  undefined4 *local_1ac;
  int local_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *local_19c;
  undefined4 *local_198;
  undefined4 uStack_194;
  undefined4 *local_190;
  undefined4 *local_18c;
  int local_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined4 *local_17c;
  undefined4 *local_178;
  undefined4 uStack_174;
  undefined4 *local_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  char *local_164;
  char *local_160;
  char *local_15c;
  configListItem acStack_140 [44];
  configListItem acStack_114 [44];
  configListItem acStack_e8 [44];
  configListItem acStack_bc [44];
  configListItem acStack_90 [44];
  configListItem acStack_64 [64];

  QString::QString((QString *)&local_16c,&DAT_0019f50f);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_16c);
  QString::~QString((QString *)&local_16c);
  *(undefined4 *)(this + 0x90) = 8;
  QString::QString(aQStack_2a4,"");
  QString::QString(aQStack_2a0,"");
  QString::QString(aQStack_29c,&DAT_001a2156);
  QString::QString(aQStack_298,"");
  QString::QString(aQStack_294,"");
  QString::QString(aQStack_290,"");
  local_1fc = (code *)0x0;
  local_1f8 = 0;
  configListItem::configListItem
            ((configListItem *)&local_16c,aQStack_2a4,aQStack_2a0,aQStack_29c,aQStack_298,
             aQStack_294,7,aQStack_290,0,&local_1fc);
  QString::QString(aQStack_28c,"");
  QString::QString(aQStack_288,"");
  QString::QString(aQStack_284,&DAT_001a2163);
  QString::QString(aQStack_280,"");
  QString::QString(aQStack_27c,"");
  QString::QString(aQStack_278,"");
  local_1f4 = (code *)0x0;
  local_1f0 = 0;
  configListItem::configListItem
            (acStack_140,aQStack_28c,aQStack_288,aQStack_284,aQStack_280,aQStack_27c,7,aQStack_278,0
             ,&local_1f4);
  QString::QString(aQStack_274,"");
  QString::QString(aQStack_270,"");
  QString::QString(aQStack_26c,&DAT_001a2178);
  QString::QString(aQStack_268,"");
  QString::QString(aQStack_264,"");
  QString::QString(aQStack_260,"");
  local_1ec = (code *)0x0;
  local_1e8 = 0;
  configListItem::configListItem
            (acStack_114,aQStack_274,aQStack_270,aQStack_26c,aQStack_268,aQStack_264,7,aQStack_260,0
             ,&local_1ec);
  QString::QString(aQStack_25c,"");
  QString::QString(aQStack_258,"");
  QString::QString(aQStack_254,&DAT_001a218c);
  QString::QString(aQStack_250,"");
  QString::QString(aQStack_24c,"");
  QString::QString(aQStack_248,"");
  local_1e4 = (code *)0x0;
  uStack_1e0 = 0;
  configListItem::configListItem
            (acStack_e8,aQStack_25c,aQStack_258,aQStack_254,aQStack_250,aQStack_24c,7,aQStack_248,0,
             &local_1e4);
  QString::QString(aQStack_244,"");
  QString::QString(aQStack_240,"");
  QString::QString(aQStack_23c,&DAT_001a219c);
  QString::QString(aQStack_238,"");
  QString::QString(aQStack_234,"");
  QString::QString(aQStack_230,"");
  local_1dc = (code *)0x0;
  local_1d8 = 0;
  configListItem::configListItem
            (acStack_bc,aQStack_244,aQStack_240,aQStack_23c,aQStack_238,aQStack_234,7,aQStack_230,0,
             &local_1dc);
  QString::QString(aQStack_22c,"");
  QString::QString(aQStack_228,"");
  QString::QString(aQStack_224,&DAT_001a21b2);
  QString::QString(aQStack_220,"");
  QString::QString(aQStack_21c,"");
  QString::QString(aQStack_218,"");
  local_1d4 = (code *)0x0;
  uStack_1d0 = 0;
  configListItem::configListItem
            (acStack_90,aQStack_22c,aQStack_228,aQStack_224,aQStack_220,aQStack_21c,7,aQStack_218,0,
             &local_1d4);
  QString::QString(aQStack_214,"");
  QString::QString(aQStack_210,"");
  QString::QString(aQStack_20c,&DAT_001a21c5);
  QString::QString(aQStack_208,"");
  QString::QString(aQStack_204,"");
  QString::QString(aQStack_200,"");
  local_1cc = 0;
  uStack_1c8 = 0;
  configListItem::configListItem
            (acStack_64,aQStack_214,aQStack_210,aQStack_20c,aQStack_208,aQStack_204,7,aQStack_200,0,
             &local_1cc);
  iVar9 = 0;
  local_2a8 = &QListData::shared_null;
  do {
    QList<configListItem>::append((QList<configListItem> *)&local_2a8,acStack_140 + iVar9 + -0x2c);
    iVar9 = iVar9 + 0x2c;
  } while (iVar9 != 0x134);
  iVar9 = 6;
  do {
    configListItem::~configListItem(acStack_140 + iVar9 * 0x2c + -0x2c);
    bVar10 = iVar9 != 0;
    iVar9 = iVar9 + -1;
  } while (bVar10);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1cc);
  QString::~QString(aQStack_200);
  QString::~QString(aQStack_204);
  QString::~QString(aQStack_208);
  QString::~QString(aQStack_20c);
  QString::~QString(aQStack_210);
  QString::~QString(aQStack_214);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1d4);
  QString::~QString(aQStack_218);
  QString::~QString(aQStack_21c);
  QString::~QString(aQStack_220);
  QString::~QString(aQStack_224);
  QString::~QString(aQStack_228);
  QString::~QString(aQStack_22c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1dc);
  QString::~QString(aQStack_230);
  QString::~QString(aQStack_234);
  QString::~QString(aQStack_238);
  QString::~QString(aQStack_23c);
  QString::~QString(aQStack_240);
  QString::~QString(aQStack_244);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1e4);
  QString::~QString(aQStack_248);
  QString::~QString(aQStack_24c);
  QString::~QString(aQStack_250);
  QString::~QString(aQStack_254);
  QString::~QString(aQStack_258);
  QString::~QString(aQStack_25c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1ec);
  QString::~QString(aQStack_260);
  QString::~QString(aQStack_264);
  QString::~QString(aQStack_268);
  QString::~QString(aQStack_26c);
  QString::~QString(aQStack_270);
  QString::~QString(aQStack_274);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1f4);
  QString::~QString(aQStack_278);
  QString::~QString(aQStack_27c);
  QString::~QString(aQStack_280);
  QString::~QString(aQStack_284);
  QString::~QString(aQStack_288);
  QString::~QString(aQStack_28c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_1fc);
  QString::~QString(aQStack_290);
  QString::~QString(aQStack_294);
  QString::~QString(aQStack_298);
  QString::~QString(aQStack_29c);
  QString::~QString(aQStack_2a0);
  QString::~QString(aQStack_2a4);
  QList<configListItem>::QList((QList<configListItem> *)&local_1cc,(QList *)&local_2a8);
  if (*(int *)(this + 0x8c) != local_1cc) {
    QList<configListItem>::QList((QList<configListItem> *)&local_16c,(QList *)&local_1cc);
    uVar7 = *(undefined4 *)(this + 0x8c);
    *(undefined4 *)(this + 0x8c) = local_16c;
    local_16c = uVar7;
    QList<configListItem>::~QList((QList<configListItem> *)&local_16c);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_1cc);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  local_1f8 = 0;
  local_1fc = QTimer::timeout;
  local_1f0 = 0;
  local_1f4 = slots_QTimerTimeout;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(ProblemFeedback::*)()>
            (aQStack_20c,this + 0xc0,QTimer::timeout,0,this,slots_QTimerTimeout,0,0);
  QMetaObject::Connection::~Connection(aQStack_20c);
  local_1ec = QTimer::timeout;
  local_1e8 = 0;
  local_1e4 = slots_MoveTimeout;
  uStack_1e0 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(ProblemFeedback::*)()>
            (aQStack_208,this + 0xf8,QTimer::timeout,0,this,slots_MoveTimeout,0,0);
  QMetaObject::Connection::~Connection(aQStack_208);
  iVar9 = logctrl::getInstance();
  *(int *)(this + 0xac) = iVar9;
  if (iVar9 == 0) {
    local_16c = 1;
    uStack_168 = 0x3d;
    local_164 = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
    local_160 = "virtual void ProblemFeedback::Init()";
    local_15c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_1cc,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"logptr_nullptr");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Init");
    QDebug::operator<<(pQVar4,0x3d);
  }
  else {
    local_1d8 = 0;
    local_1dc = logctrl::uploadProgerss;
    local_1d4 = uploadLogProgessUpdate;
    uStack_1d0 = 0;
    puVar3 = operator_new(0x10);
    *puVar3 = 1;
    puVar3[3] = uStack_1d0;
    puVar3[1] = QtPrivate::QSlotObject<void(ProblemFeedback::*)(int),QtPrivate::List<int>,void>::
                impl;
    puVar3[2] = local_1d4;
    QObject::connectImpl
              (aQStack_204,iVar9,(QSharedPointer<OperatorWidget> *)&local_1dc,this,
               (QSharedPointer<OperatorWidget> *)&local_1d4,puVar3,0,0,&logctrl::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_204);
    local_16c = 1;
    uStack_168 = 0x3b;
    local_164 = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
    local_160 = "virtual void ProblemFeedback::Init()";
    local_15c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_1cc,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"logptr_connext");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Init");
    QDebug::operator<<(pQVar4,0x3b);
  }
  iVar9 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  QDebug::~QDebug((QDebug *)&local_1cc);
  local_1cc = iVar9;
  uStack_1c8 = uVar7;
  local_1c4 = (undefined4 *)uVar11;
  puStack_1c0 = (undefined4 *)uVar12;
  local_1bc = (undefined4 *)iVar9;
  puStack_1b8 = (undefined4 *)uVar7;
  local_1b4 = iVar9;
  puStack_1b0 = (undefined4 *)uVar7;
  QString::QString((QString *)&local_1cc,(char *)0x0);
  local_1bc = &QListData::shared_null;
  puStack_1b8 = &QArrayData::shared_null;
  local_1c4 = &QArrayData::shared_null;
  puStack_1c0 = &QArrayData::shared_null;
  puStack_1b0 = &QArrayData::shared_null;
  local_1ac = &QArrayData::shared_null;
  local_19c = &QListData::shared_null;
  local_198 = &QArrayData::shared_null;
  puStack_1a4 = &QArrayData::shared_null;
  puStack_1a0 = &QArrayData::shared_null;
  local_190 = &QArrayData::shared_null;
  local_18c = &QArrayData::shared_null;
  puStack_184 = &QArrayData::shared_null;
  puStack_180 = &QArrayData::shared_null;
  local_17c = &QListData::shared_null;
  local_178 = &QArrayData::shared_null;
  local_170 = &QArrayData::shared_null;
  local_1a8 = iVar9;
  uStack_194 = uVar7;
  local_188 = iVar9;
  uStack_174 = uVar7;
  pWVar5 = (WifiStaInfo *)WifiControl::getInstance();
  iVar9 = WifiControl::get_save_wifi_info(pWVar5,(int)&local_1cc);
  iVar8 = 0;
  this[0xb1] = (ProblemFeedback)0x0;
  pQVar4 = (QDebug *)&local_1cc;
  do {
    if (iVar9 <= iVar8) {
LAB_0014a6a2:
      local_16c = 1;
      uStack_168 = 0x49;
      local_164 = "../Menu/MenuSet/SystemSet/ProblemFeedback.cpp";
      local_160 = "virtual void ProblemFeedback::Init()";
      local_15c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_1d4,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"ProblemFeedback::connectflag");
      if (this[0xb1] == (ProblemFeedback)0x0) {
        pcVar2 = "setStaState false";
      }
      else {
        pcVar2 = "setStaState true";
      }
      QTextStream::operator<<(*(QTextStream **)pQVar4,pcVar2 + 0xc);
      pQVar4 = (QDebug *)QDebug::maybeSpace(pQVar4);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Init");
      QDebug::operator<<(pQVar4,0x49);
      QDebug::~QDebug((QDebug *)&local_1d4);
      uVar7 = WifiControl::getInstance();
      QObject::connect(aQStack_200,uVar7,"2staConnComplete(const string&,const string&,bool)",this,
                       "1slots_lamp_wificontrol(const string&,const string&,bool)",0);
      QMetaObject::Connection::~Connection(aQStack_200);
      local_16c = 0;
      memset(&uStack_168,0,0x7c);
      property_get("persist.sys.feedback",&local_16c,"0");
      QString::QString((QString *)&local_1d4,(char *)&local_16c);
      iVar9 = QString::toInt((bool *)&local_1d4,0);
      QString::~QString((QString *)&local_1d4);
      if (iVar9 == 1) {
        if (this[0xb1] == (ProblemFeedback)0x0) {
          setPageIndex(this,4);
          uploadLogProgessUpdate(this,0x65);
        }
        else {
          setPageIndex(this,3);
        }
      }
      uVar6 = (uint)(byte)CustomFunction::GetInstance(QObject*)::theme;
      DataMemoryBarrier(0x1b);
      if ((((byte)CustomFunction::GetInstance(QObject*)::theme & 1) == 0) &&
         (iVar9 = __cxa_guard_acquire(&CustomFunction::GetInstance(QObject*)::theme), iVar9 != 0)) {
        CustomFunction::CustomFunction
                  ((CustomFunction *)CustomFunction::GetInstance(QObject*)::theme,
                   (QObject *)(uVar6 & 1));
        __cxa_guard_release(&CustomFunction::GetInstance(QObject*)::theme);
        __aeabi_atexit(CustomFunction::GetInstance(QObject*)::theme,CustomFunction::~CustomFunction,
                       &DAT_02135d08);
      }
      CustomFunction::disconnectUpload
                ((CustomFunction *)CustomFunction::GetInstance(QObject*)::theme);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_18c);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_1ac);
      WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)&local_1cc);
      QList<configListItem>::~QList((QList<configListItem> *)&local_2a8);
      return;
    }
    pQVar1 = pQVar4 + 0x18;
    pQVar4 = pQVar4 + 0x20;
    if (*pQVar1 != (QDebug)0x0) {
      this[0xb1] = (ProblemFeedback)0x1;
      goto LAB_0014a6a2;
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
