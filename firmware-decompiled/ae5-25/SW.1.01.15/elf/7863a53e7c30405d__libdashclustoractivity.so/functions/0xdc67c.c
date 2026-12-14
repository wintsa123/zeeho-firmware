// 功能：PasswordUL::InitTimer：初始化密码输入页定时器；创建两个 QTimer 子对象分别存到 this+0x208、this+0x20c，连接其 timeout 到 slot_restartTimeout 与 slot_downCountTimeout，最后启动第一个定时器。
// 名称：InitTimer
// 地址：0xdc67c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::InitTimer() */

void __thiscall PasswordUL::InitTimer(PasswordUL *this)

{
  QTimer *pQVar1;
  undefined1 auStack_44 [4];
  code *local_40;
  undefined4 local_3c;
  code *local_38;
  undefined4 uStack_34;
  code *local_30;
  undefined4 uStack_2c;
  code *local_28;
  undefined4 uStack_24;

  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x208) = pQVar1;
  pQVar1 = operator_new(0x18);
  QTimer::QTimer(pQVar1,(QObject *)this);
  *(QTimer **)(this + 0x20c) = pQVar1;
  local_3c = 0;
  local_40 = QTimer::timeout;
  local_38 = slot_restartTimeout;
  uStack_34 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(PasswordUL::*)()>
            (&local_28,*(undefined4 *)(this + 0x208),QTimer::timeout,0,this,slot_restartTimeout,0,
             0x80);
  QMetaObject::Connection::~Connection(&local_28);
  local_30 = QTimer::timeout;
  uStack_2c = 0;
  local_28 = slot_downCountTimeout;
  uStack_24 = 0;
  QObject::connect<void(QTimer::*)(QTimer::QPrivateSignal),void(PasswordUL::*)()>
            (auStack_44,*(undefined4 *)(this + 0x20c),QTimer::timeout,0,this,slot_downCountTimeout,0
             ,0x80);
  QMetaObject::Connection::~Connection(auStack_44);
  QTimer::start(*(int *)(this + 0x208));
  return;
}
