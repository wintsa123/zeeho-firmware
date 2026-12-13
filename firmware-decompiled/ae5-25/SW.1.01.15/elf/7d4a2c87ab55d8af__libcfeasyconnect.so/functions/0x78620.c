// 功能：BaseWidget：初始化 Widget。
// 名称：initWidget
// 地址：0x78620
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initWidget() */

void __thiscall BaseWidget::initWidget(BaseWidget *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ConfigWord *this_00;
  undefined4 *puVar6;
  BaseRule *pBVar7;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_68;
  BaseWidget local_66;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  int local_50;
  byte local_4c;
  code *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = (code *)0x1;
  local_3c = 0x42;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  iVar2 = (**(code **)(*(int *)this + 0xf8))(this);
  iVar3 = (**(code **)(*(int *)this + 0xfc))(this);
  local_38 = (char *)(iVar2 + -1);
  local_40 = (code *)0x0;
  local_3c = 0;
  local_34 = (char *)(iVar3 + -1);
  QWidget::setGeometry((QRect *)this);
  QWidget::setWindowFlags(this,0x800);
  QWidget::setAttribute(this,0x78,1);
  uVar4 = IpcModule::getInstance();
  *(undefined4 *)(this + 0x50) = uVar4;
  uVar4 = MCUCOMModule::GetInstance();
  *(undefined4 *)(this + 0x54) = uVar4;
  if (this[0x19c] == (BaseWidget)0x0) {
    QObject::connect((Connection *)&local_40,uVar4,"2MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED()",
                     this,"1slots_wifi_timeout()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_40);
  }
  else {
    slots_wifi_timeout(this);
  }
  local_40 = (code *)0x1;
  local_3c = 0x52;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x52);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  piVar5 = (int *)QDebug::operator<<(pQVar1,"IpcModule:");
  local_50 = *piVar5;
  *(int *)(local_50 + 0xc) = *(int *)(local_50 + 0xc) + 1;
  operator<<((QString *)&local_48,(QString *)&local_50,*(undefined4 *)(this + 0x50));
  QDebug::operator<<((QDebug *)&local_48,endl);
  QDebug::~QDebug((QDebug *)&local_48);
  QDebug::~QDebug((QDebug *)&local_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  IpcModule::get_ipc_setItem1();
  *(undefined4 *)(this + 0x18c) = local_70;
  *(undefined4 *)(this + 400) = local_6c;
  *(undefined2 *)(this + 0x194) = local_68;
  this[0x196] = local_66;
  local_40 = (code *)0x1;
  local_3c = 0x5b;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"theme_inst:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)this[0x18c]);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (*(int *)(this + 0x54) != 0) {
    MCUCOMModule::mcucom_get_power_on_passwd();
    if ((int)((uint)local_4c << 0x19) < 0) {
      slots_password_ui(this,(local_4c & 0x7f) >> 6);
    }
    else {
      this_00 = (ConfigWord *)ConfigWord::GetInstance();
      iVar2 = ConfigWord::getUnlockStatus(this_00);
      if (iVar2 != 0) {
        QString::number((int)&local_48,-1);
        QString::toStdString_abi_cxx11_();
        property_set("persist.settings.pswd.errortime",local_40);
        std::__cxx11::string::_M_dispose();
        QString::~QString((QString *)&local_48);
        QString::number((int)&local_48,0);
        QString::toStdString_abi_cxx11_();
        property_set("persist.settings.pswd.errortimes",local_40);
        std::__cxx11::string::_M_dispose();
        QString::~QString((QString *)&local_48);
      }
      *(uint *)(this + 0x198) = (uint)(byte)this[0x18c];
      local_38 = (char *)0x80000000;
      local_40 = (code *)0x0;
      uVar4 = (**(code **)(*(int *)this + 200))(this,(uint)(byte)this[0x18c],(QVariant *)&local_40);
      *(undefined4 *)(this + 0x44) = uVar4;
      QVariant::~QVariant((QVariant *)&local_40);
      (**(code **)(**(int **)(this + 0x44) + 200))();
      uVar4 = *(undefined4 *)(this + 0x44);
      local_48 = BaseTheme::end_check_anim;
      local_44 = 0;
      local_40 = initData;
      local_3c = 0;
      puVar6 = operator_new(0x10);
      *puVar6 = 1;
      puVar6[1] = QtPrivate::QSlotObject<void(BaseWidget::*)(),QtPrivate::List<>,void>::impl;
      puVar6[2] = local_40;
      puVar6[3] = local_3c;
      QObject::connectImpl
                (aQStack_54,uVar4,&local_48,this,(QVariant *)&local_40,puVar6,0,0,
                 &BaseTheme::staticMetaObject);
      QMetaObject::Connection::~Connection((Connection *)aQStack_54);
    }
  }
  local_40 = (code *)0x1;
  local_3c = 0x71;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x71);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  piVar5 = (int *)QDebug::operator<<(pQVar1,"theme:");
  local_50 = *piVar5;
  *(int *)(local_50 + 0xc) = *(int *)(local_50 + 0xc) + 1;
  operator<<((QDebug *)&local_48,(QDebug *)&local_50,*(undefined4 *)(this + 0x44));
  QDebug::operator<<((QDebug *)&local_48,endl);
  QDebug::~QDebug((QDebug *)&local_48);
  QDebug::~QDebug((QDebug *)&local_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  uVar4 = (**(code **)(*(int *)this + 0x108))(this);
  *(undefined4 *)(this + 0x48) = uVar4;
  sig_dialogCreatefinish(this);
  iVar2 = *(int *)(this + 0x48);
  pBVar7 = (BaseRule *)(**(code **)(*(int *)this + 0xe4))(this);
  (**(code **)(*(int *)this + 0xe8))(this);
  BaseDialog::initView(iVar2,pBVar7);
  sig_dialogInitfinish(this);
  local_40 = (code *)0x1;
  local_3c = 0x76;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x76);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  piVar5 = (int *)QDebug::operator<<(pQVar1,"dialog:");
  local_50 = *piVar5;
  *(int *)(local_50 + 0xc) = *(int *)(local_50 + 0xc) + 1;
  operator<<((QDebug *)&local_48,(QDebug *)&local_50,*(undefined4 *)(this + 0x48));
  QDebug::operator<<((QDebug *)&local_48,endl);
  QDebug::~QDebug((QDebug *)&local_48);
  QDebug::~QDebug((QDebug *)&local_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  initSignals();
  (**(code **)(*(int *)this + 0xf0))(this,this + 0x3c);
  (**(code **)(*(int *)this + 0xf4))(this,this + 0x40);
  initBt(this);
  local_40 = (code *)0x1;
  local_3c = 0x7b;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  initTimer(this);
  local_40 = (code *)0x1;
  local_3c = 0x7e;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7e);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  initAteTest(this);
  local_40 = (code *)0x1;
  local_3c = 0x80;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x80);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  appWidgetShow(this,(uint)(byte)this[0x18c]);
  local_40 = (code *)0x1;
  local_3c = 0x82;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x82);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  iVar2 = (**(code **)(*(int *)this + 0xec))(this);
  if (iVar2 == 0) {
    initData(this);
  }
  local_40 = (code *)0x1;
  local_3c = 0x86;
  local_38 = "../../../baseview/basewidget.cpp";
  local_34 = "void BaseWidget::initWidget()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x86);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|initWidget getLockFailed");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  MCUCOMModule::mcucom_get_pop_up();
  if ((int)(((uint)local_40 >> 0x18) << 0x19) < 0) {
    slots_lock_error(this,1);
  }
  else {
    MCUCOMModule::mcucom_get_pop_up();
    if ((int)(((uint)local_40 >> 0x18) << 0x1a) < 0) {
      slots_lock_turn_handle(this,2);
    }
    else {
      MCUCOMModule::mcucom_get_pop_up();
      if (local_40._1_1_ < '\0') {
        slots_lock_power_on(this,3);
      }
    }
  }
  return;
}
