// 功能：构造 Music 对象。
// 名称：Music
// 地址：0x11ed8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::Music(QWidget*) */

Music * __thiscall Music::Music(Music *this,QWidget *param_1)

{
  Ui_Music *this_00;
  QLabel *pQVar1;
  QTimer *pQVar2;
  VerProcessBar *this_01;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  QDebug *pQVar6;
  QObject *pQVar7;
  undefined1 auStack_dc [4];
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [4];
  undefined1 auStack_c0 [4];
  QFont aQStack_bc [8];
  code *local_b4;
  undefined4 local_b0;
  code *local_ac;
  undefined4 uStack_a8;
  code *local_a4;
  undefined4 local_a0;
  code *local_9c;
  undefined4 uStack_98;
  code *local_94;
  undefined4 local_90;
  code *local_8c;
  undefined4 uStack_88;
  code *local_84;
  undefined4 local_80;
  code *local_7c;
  undefined4 uStack_78;
  code *local_74;
  undefined4 local_70;
  code *local_6c;
  undefined4 uStack_68;
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 local_48;
  code *local_44;
  undefined4 local_40;
  code *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212b8dc;
  *(undefined ***)this = &PTR_metaObject_0212b798;
  *(undefined4 **)(this + 0x68) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x6c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x70) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  this_00 = operator_new(1);
  *(undefined4 **)(this + 0x9c) = &QArrayData::shared_null;
  *(Ui_Music **)(this + 0x80) = this_00;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined2 *)(this + 0xc4) = 0;
  Ui_Music::setupUi(this_00,(QWidget *)this);
  *(undefined4 *)(this + 0x18) = 1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0x44) = 3;
  pQVar1 = operator_new(0x18);
  QLabel::QLabel(pQVar1,this,0);
  *(QLabel **)(this + 0x88) = pQVar1;
  QFont::QFont(aQStack_bc);
  QFont::setPixelSize((int)aQStack_bc);
  QString::QString((QString *)&local_3c,"Alibaba PuHuiTi");
  QFont::setFamily((QString *)aQStack_bc);
  QString::~QString((QString *)&local_3c);
  QFont::setWeight((int)aQStack_bc);
  QWidget::setFont(*(QFont **)(this + 0x88));
  local_3c = (code *)0x18;
  local_38 = 0x154;
  local_34 = (char *)0x1f7;
  local_30 = (char *)0x173;
  QWidget::setGeometry(*(QRect **)(this + 0x88));
  QLabel::setAlignment(*(undefined4 *)(this + 0x88),0x81);
  QWidget::hide();
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0x90) = pQVar2;
  local_b0 = 0;
  local_b4 = QTimer::timeout;
  local_ac = slot_TimeOut;
  uStack_a8 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(Music::*)()>
            (auStack_dc,pQVar2,QTimer::timeout,0,this,slot_TimeOut,0,0);
  QMetaObject::Connection::~Connection(auStack_dc);
  InitWidget();
  this_01 = operator_new(0x1c);
  VerProcessBar::VerProcessBar(this_01,(QWidget *)this);
  *(VerProcessBar **)(this + 0x84) = this_01;
  local_3c = (code *)0x3b0;
  local_38 = 0x78;
  local_34 = (char *)0x3ef;
  local_30 = (char *)0x1df;
  QWidget::setGeometry((QRect *)this_01);
  QProgressBar::setTextVisible(SUB41(*(undefined4 *)(this + 0x84),0));
  QProgressBar::setRange(*(int *)(this + 0x84),0);
  QProgressBar::setValue(*(int *)(this + 0x84));
  QWidget::hide();
  QString::operator=((QString *)(this + 0x6c),&DAT_0019bdfc);
  QString::operator=((QString *)(this + 0x68),&DAT_0019bdfc);
  QString::operator=((QString *)(this + 0x74),"--:--");
  QString::operator=((QString *)(this + 0x78),"--:--");
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  local_a4 = QTimer::timeout;
  local_a0 = 0;
  *(QTimer **)(this + 0xac) = pQVar2;
  local_9c = slot_volumeTimeout;
  uStack_98 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(Music::*)()>
            (auStack_d8,pQVar2,QTimer::timeout,0,this,slot_volumeTimeout,0,0);
  QMetaObject::Connection::~Connection(auStack_d8);
  iVar3 = Api_BtPhone::getInstance();
  if (iVar3 == 0) {
    local_3c = (code *)0x1;
    local_38 = 0xd7;
    local_34 = "../Menu/Music/Music.cpp";
    local_30 = "Music::Music(QWidget*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar6 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_44,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"Music");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"Music  connect error");
    pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"Music");
    QDebug::operator<<(pQVar6,0xd7);
    QDebug::~QDebug((QDebug *)&local_44);
  }
  else {
    local_94 = Api_BtPhone::m_signal_btMusicPause;
    local_90 = 0;
    local_8c = slot_btMusicPause;
    uStack_88 = 0;
    QObject::connect<void(Api_BtPhone::*)(),void(Music::*)()>
              (auStack_d4,iVar3,Api_BtPhone::m_signal_btMusicPause,0,this,slot_btMusicPause,0,0);
    QMetaObject::Connection::~Connection(auStack_d4);
    local_84 = Api_BtPhone::m_signal_btMusicPlay;
    local_80 = 0;
    local_7c = slot_btMusicPlay;
    uStack_78 = 0;
    QObject::connect<void(Api_BtPhone::*)(),void(Music::*)()>
              (auStack_d0,iVar3,Api_BtPhone::m_signal_btMusicPlay,0,this,slot_btMusicPlay,0,0);
    QMetaObject::Connection::~Connection(auStack_d0);
    local_74 = Api_BtPhone::m_signal_btMusicStop;
    local_70 = 0;
    local_6c = slot_btMusicStop;
    uStack_68 = 0;
    QObject::connect<void(Api_BtPhone::*)(),void(Music::*)()>
              (auStack_cc,iVar3,Api_BtPhone::m_signal_btMusicStop,0,this,slot_btMusicStop,0,0);
    QMetaObject::Connection::~Connection(auStack_cc);
    local_64 = Api_BtPhone::m_signal_btphone_both_connect;
    local_60 = 0;
    local_5c = slot_btphone_telphone_connect;
    local_58 = 0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::QSlotObject<void(Music::*)(QByteArray),QtPrivate::List<QByteArray>,void>
                ::impl;
    puVar4[2] = local_5c;
    puVar4[3] = local_58;
    QObject::connectImpl
              (auStack_c8,iVar3,&local_64,this,&local_5c,puVar4,0x80,0,
               &Api_BtPhone::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_c8);
    local_54 = Api_BtPhone::m_signal_btphone_both_disconnect;
    local_50 = 0;
    local_4c = slot_btphone_telphone_disconnect;
    local_48 = 0;
    puVar4 = operator_new(0x10);
    *puVar4 = 1;
    puVar4[1] = QtPrivate::QSlotObject<void(Music::*)(QByteArray),QtPrivate::List<QByteArray>,void>
                ::impl;
    puVar4[2] = local_4c;
    puVar4[3] = local_48;
    QObject::connectImpl
              (auStack_c4,iVar3,&local_54,this,&local_4c,puVar4,0x80,0,
               &Api_BtPhone::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_c4);
  }
  uVar5 = Menu::GetInstance((QWidget *)0x0);
  local_44 = Menu::signal_ChangeLanguage;
  local_40 = 0;
  local_3c = slot_LanguageChange;
  local_38 = 0;
  puVar4 = operator_new(0x10);
  *puVar4 = 1;
  puVar4[1] = QtPrivate::QSlotObject<void(Music::*)(),QtPrivate::List<>,void>::impl;
  puVar4[2] = local_3c;
  puVar4[3] = local_38;
  QObject::connectImpl
            (auStack_c0,uVar5,&local_44,this,(QString *)&local_3c,puVar4,0x80,0,
             Menu::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_c0);
  pQVar7 = operator_new(0x24);
  QObject::QObject(pQVar7,(QObject *)this);
  *(undefined4 *)(pQVar7 + 0x1c) = 0;
  *(undefined4 *)(pQVar7 + 0x20) = 0;
  *(QObject **)(this + 0xb4) = pQVar7;
  *(undefined ***)pQVar7 = &PTR_metaObject_0212b758;
  *(Music **)(pQVar7 + 8) = this;
  *(code **)(pQVar7 + 0xc) = SingleUpClick;
  *(undefined4 *)(pQVar7 + 0x10) = 0;
  *(code **)(pQVar7 + 0x14) = DoubleUpClick;
  *(undefined4 *)(pQVar7 + 0x18) = 0;
  pQVar7 = operator_new(0x24);
  QObject::QObject(pQVar7,(QObject *)this);
  *(undefined ***)pQVar7 = &PTR_metaObject_0212b758;
  *(undefined4 *)(pQVar7 + 0x1c) = 0;
  *(undefined4 *)(pQVar7 + 0x20) = 0;
  *(QObject **)(this + 0xb8) = pQVar7;
  *(Music **)(pQVar7 + 8) = this;
  *(code **)(pQVar7 + 0xc) = SingleDownClick;
  *(undefined4 *)(pQVar7 + 0x10) = 0;
  *(code **)(pQVar7 + 0x14) = DoubleDownClick;
  *(undefined4 *)(pQVar7 + 0x18) = 0;
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0xbc) = pQVar2;
  pQVar2 = operator_new(0x18);
  QTimer::QTimer(pQVar2,(QObject *)this);
  *(QTimer **)(this + 0xc0) = pQVar2;
  QFont::~QFont(aQStack_bc);
  return this;
}
