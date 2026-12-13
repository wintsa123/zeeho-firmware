// 功能：BaseWidget：初始化 Timer。
// 名称：initTimer
// 地址：0x644e4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initTimer() */

void __thiscall BaseWidget::initTimer(BaseWidget *this)

{
  QTimer *pQVar1;
  Connection aCStack_84 [4];
  code *local_80;
  undefined4 local_7c;
  code *local_78;
  undefined4 uStack_74;
  code *local_70;
  undefined4 uStack_6c;
  code *local_68;
  undefined4 uStack_64;
  code *local_60;
  undefined4 uStack_5c;
  code *local_58;
  undefined4 uStack_54;
  code *local_50;
  undefined4 uStack_4c;
  code *local_48;
  undefined4 uStack_44;
  code *local_40;
  undefined4 uStack_3c;
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 uStack_2c;
  code *local_28;
  undefined4 uStack_24;

  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x58) = pQVar1;
  local_7c = 0;
  local_80 = QTimer::timeout;
  local_78 = showBlinkLight;
  uStack_74 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            ((Connection *)&local_28,pQVar1,QTimer::timeout,0,this,showBlinkLight,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QTimer::start(*(int *)(this + 0x58));
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x60) = pQVar1;
  local_70 = QTimer::timeout;
  uStack_6c = 0;
  local_68 = show3HzBlinkLight;
  uStack_64 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            ((Connection *)&local_28,pQVar1,QTimer::timeout,0,this,show3HzBlinkLight,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QTimer::start(*(int *)(this + 0x60));
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x5c) = pQVar1;
  local_60 = QTimer::timeout;
  uStack_5c = 0;
  local_58 = show4HzBlinkLight;
  uStack_54 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            ((Connection *)&local_28,pQVar1,QTimer::timeout,0,this,show4HzBlinkLight,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QTimer::start(*(int *)(this + 0x5c));
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 100) = pQVar1;
  local_50 = QTimer::timeout;
  uStack_4c = 0;
  local_48 = refresh_rpm;
  uStack_44 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            ((Connection *)&local_28,pQVar1,QTimer::timeout,0,this,refresh_rpm,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QTimer::start(*(int *)(this + 100));
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x68) = pQVar1;
  local_40 = QTimer::timeout;
  uStack_3c = 0;
  local_38 = refresh_speed;
  uStack_34 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            ((Connection *)&local_28,pQVar1,QTimer::timeout,0,this,refresh_speed,0,0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  QTimer::start(*(int *)(this + 0x68));
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x6c) = pQVar1;
  local_30 = QTimer::timeout;
  uStack_2c = 0;
  local_28 = ABS_close_show;
  uStack_24 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(BaseWidget::*)()>
            (aCStack_84,pQVar1,QTimer::timeout,0,this,ABS_close_show,0,0);
  QMetaObject::Connection::~Connection(aCStack_84);
  QTimer::stop();
  return;
}
