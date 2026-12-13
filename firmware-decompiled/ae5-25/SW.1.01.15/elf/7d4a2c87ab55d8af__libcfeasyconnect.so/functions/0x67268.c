// 功能：构造 BaseWidget 对象。
// 名称：BaseWidget
// 地址：0x67268
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::BaseWidget(QWidget*) */

BaseWidget * __thiscall BaseWidget::BaseWidget(BaseWidget *this,QWidget *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  QDebug *pQVar4;
  int iVar5;
  int iVar6;
  undefined2 local_9c [2];
  undefined2 local_98 [2];
  QDebug aQStack_94 [4];
  QString aQStack_90 [4];
  QDateTime aQStack_8c [4];
  QString aQStack_88 [4];
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 *local_6c;
  undefined4 local_68;
  undefined8 *local_64;
  undefined4 local_60;
  undefined8 *local_5c;
  undefined4 local_58;
  undefined2 *local_54;
  undefined4 local_50;
  undefined2 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_000ce8d0;
  uVar3 = DAT_000d06d4;
  uVar2 = DAT_000d06d0;
  uVar1 = DAT_000d06cc;
  *(undefined ***)(this + 8) = &PTR__BaseWidget_000ce9f0;
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  uVar3 = DAT_000d06e4;
  uVar2 = DAT_000d06e0;
  uVar1 = DAT_000d06dc;
  *(undefined4 *)(this + 0x24) = DAT_000d06d8;
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined4 *)(this + 0x30) = uVar3;
  uVar1 = DAT_000d06ec;
  *(undefined4 *)(this + 0x34) = DAT_000d06e8;
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 **)(this + 0x3c) = &QListData::shared_null;
  *(undefined4 **)(this + 0x40) = &QListData::shared_null;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  local_6c = &local_84;
  local_68 = 2;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  local_84 = 0;
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)(this + 0xe4),local_6c,2,&local_44);
  local_64 = &local_7c;
  local_60 = 2;
  local_7c = 0;
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)(this + 0xf0),local_64,2,&local_44);
  local_5c = &local_74;
  local_58 = 2;
  local_74 = 0;
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)(this + 0xfc),local_5c,2,&local_44);
  local_54 = local_9c;
  local_50 = 2;
  local_9c[0] = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x108),local_54,2,
             &local_44);
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined4 *)(this + 0x118) = 0xffffffff;
  *(undefined4 *)(this + 0x11c) = 0xffffffff;
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x128) = 1;
  local_4c = local_98;
  local_48 = 2;
  *(undefined4 *)(this + 0x124) = 0;
  local_98[0] = 0;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 300),local_4c,2,
             &local_44);
  this[0x138] = (BaseWidget)0x0;
  QString::QString((QString *)(this + 0x13c),"kPa");
  *(undefined4 *)(this + 0x140) = 0;
  this[0x144] = (BaseWidget)0x0;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  *(undefined2 *)(this + 0x158) = 0;
  QTimer::QTimer((QTimer *)(this + 0x15c),(QObject *)0x0);
  QTimer::QTimer((QTimer *)(this + 0x174),(QObject *)0x0);
  *(undefined8 *)(this + 0x18c) = 0;
  *(undefined8 *)(this + 399) = 0;
  *(undefined4 *)(this + 0x1dc) = 0xffffffff;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x210) = 1;
  *(undefined4 *)(this + 0x214) = 0;
  this[0x19c] = (BaseWidget)0x0;
  *(undefined4 *)(this + 0x1b4) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined2 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  this[0x1d0] = (BaseWidget)0x0;
  *(undefined4 *)(this + 0x1d4) = 0;
  this[0x1d8] = (BaseWidget)0x0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined2 *)(this + 0x1f0) = 0;
  this[0x1f2] = (BaseWidget)0x0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1fc) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0;
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x20c) = 0;
  *(undefined4 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x21c) = 0;
  *(undefined2 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0;
  *(undefined4 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x22c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x230) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x234) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x231) = 0;
  *(undefined4 *)(this + 0x235) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x23c) = 0;
  QTimer::QTimer((QTimer *)(this + 0x240),(QObject *)0x0);
  local_44 = 1;
  uStack_40 = 0x37;
  *(undefined2 *)(this + 600) = 0;
  local_3c = "../../../baseview/basewidget.cpp";
  this[0x25a] = (BaseWidget)0x0;
  this[0x260] = (BaseWidget)0x0;
  local_38 = "BaseWidget::BaseWidget(QWidget*)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<(aQStack_94,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_88,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_90);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,aQStack_90);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x37);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"BaseWidget");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"widget init");
  QDebug::operator<<(pQVar4,endl);
  QString::~QString(aQStack_90);
  QString::~QString(aQStack_88);
  QDateTime::~QDateTime(aQStack_8c);
  QDebug::~QDebug(aQStack_94);
  iVar6 = 0;
  while (iVar5 = __system_properties_init(), iVar5 != 0) {
    local_44 = 1;
    uStack_40 = 0x3b;
    local_34 = "default";
    local_3c = "../../../baseview/basewidget.cpp";
    local_38 = "BaseWidget::BaseWidget(QWidget*)";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_88,"[BaseWidget]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"__system_properties_init retry");
    QDebug::operator<<(pQVar4,iVar6);
    QDebug::~QDebug((QDebug *)aQStack_88);
    QThread::msleep(200);
    iVar6 = iVar6 + 1;
  }
  return this;
}
