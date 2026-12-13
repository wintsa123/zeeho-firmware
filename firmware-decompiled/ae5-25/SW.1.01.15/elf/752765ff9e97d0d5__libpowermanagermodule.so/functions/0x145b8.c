// 功能：构造 PowerManagerModule 对象。
// 名称：PowerManagerModule
// 地址：0x145b8
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::PowerManagerModule() */

PowerManagerModule * __thiscall PowerManagerModule::PowerManagerModule(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QStateMachine *this_00;
  QState *pQVar2;
  QTimer *this_01;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00028e4c;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  local_2c = 1;
  local_28 = 0x4a;
  local_24 = "powermanagermodule.cpp";
  local_20 = "PowerManagerModule::PowerManagerModule()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PowerManagerModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  this_00 = operator_new(8);
  QStateMachine::QStateMachine(this_00,(QObject *)this);
  *(QStateMachine **)(this + 0x20) = this_00;
  pQVar2 = operator_new(8);
  QState::QState(pQVar2,(QState *)0x0);
  *(QState **)(this + 0x24) = pQVar2;
  pQVar2 = operator_new(8);
  QState::QState(pQVar2,(QState *)0x0);
  *(QState **)(this + 0x28) = pQVar2;
  pQVar2 = operator_new(8);
  QState::QState(pQVar2,(QState *)0x0);
  *(QState **)(this + 0x2c) = pQVar2;
  QState::addTransition(*(QObject **)(this + 0x24),(char *)this,(QAbstractState *)"2normalBoot()");
  QState::addTransition(*(QObject **)(this + 0x24),(char *)this,(QAbstractState *)"2wakeupBoot()");
  QState::addTransition(*(QObject **)(this + 0x28),(char *)this,(QAbstractState *)"2accOff()");
  QState::addTransition
            (*(QObject **)(this + 0x28),(char *)this,
             (QAbstractState *)"2batteryVoltageLevelUnnormal()");
  QState::addTransition
            (*(QObject **)(this + 0x2c),(char *)this,
             (QAbstractState *)"2accOn_batteryVoltageLevelNormal()");
  QStateMachine::addState(*(QAbstractState **)(this + 0x20));
  QStateMachine::addState(*(QAbstractState **)(this + 0x20));
  QStateMachine::addState(*(QAbstractState **)(this + 0x20));
  QState::setInitialState(*(QAbstractState **)(this + 0x20));
  this_01 = operator_new(0x18);
  QTimer::QTimer(this_01,(QObject *)this);
  *(QTimer **)(this + 0x30) = this_01;
  iVar3 = DisplayControl::getInstance();
  *(int *)(this + 8) = iVar3;
  local_2c = 1;
  if (iVar3 == 0) {
    local_28 = 0x68;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x68);
    QDebug::operator<<(pQVar1,"---get dispCtrl error---");
  }
  else {
    local_28 = 0x66;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---get dispCtrl success---");
  }
  QDebug::~QDebug(aQStack_30);
  iVar3 = CfcpControl::getInstance();
  *(int *)(this + 0xc) = iVar3;
  local_2c = 1;
  if (iVar3 == 0) {
    local_28 = 0x70;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x70);
    QDebug::operator<<(pQVar1,"---get cfcpctl error---");
  }
  else {
    local_28 = 0x6e;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---get cfcpctl success---");
  }
  QDebug::~QDebug(aQStack_30);
  iVar3 = PlatformControl::getInstance();
  *(int *)(this + 0x10) = iVar3;
  local_2c = 1;
  if (iVar3 == 0) {
    local_28 = 0x79;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x79);
    QDebug::operator<<(pQVar1,"---get platformctl error---");
  }
  else {
    local_28 = 0x77;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---get platformctl success---");
  }
  QDebug::~QDebug(aQStack_30);
  iVar3 = WifiControl::getInstance();
  *(int *)(this + 0x14) = iVar3;
  local_2c = 1;
  if (iVar3 == 0) {
    local_28 = 0x81;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x81);
    QDebug::operator<<(pQVar1,"---get wifictl error---");
  }
  else {
    local_28 = 0x7f;
    local_24 = "powermanagermodule.cpp";
    local_20 = "PowerManagerModule::PowerManagerModule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"---get wifictl success---");
  }
  QDebug::~QDebug(aQStack_30);
  return this;
}
