// 功能：双击委托初始化定时器：若尚未创建则 new QTimer(this)，连接 timeout 信号到 slot_oneClick。
// 名称：NewTimer
// 地址：0x80a9c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01DoubleClickDelegate::NewTimer() */

void __thiscall DashTheme01DoubleClickDelegate::NewTimer(DashTheme01DoubleClickDelegate *this)

{
  QTimer *this_00;
  undefined4 *puVar1;
  Connection aCStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  if (*(int *)(this + 0x20) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x20) = this_00;
    local_24 = 0;
    local_28 = QTimer::timeout;
    local_20 = slot_oneClick;
    local_1c = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::
                QSlotObject<void(DashTheme01DoubleClickDelegate::*)(),QtPrivate::List<>,void>::impl;
    puVar1[2] = local_20;
    puVar1[3] = local_1c;
    QObject::connectImpl
              (aCStack_2c,this_00,&local_28,this,&local_20,puVar1,0,0,&QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_2c);
  }
  return;
}
