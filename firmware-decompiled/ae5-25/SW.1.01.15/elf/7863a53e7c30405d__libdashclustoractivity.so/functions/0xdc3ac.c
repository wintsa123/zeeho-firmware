// 功能：构造 StateDisable 对象。
// 名称：StateDisable
// 地址：0xdc3ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateDisable::StateDisable(PasswordUL*) */

StateDisable * __thiscall StateDisable::StateDisable(StateDisable *this,PasswordUL *param_1)

{
  QTimer *this_00;
  undefined4 *puVar1;
  undefined1 auStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  State::State((State *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_02128ccc;
  *(undefined4 *)(this + 0xc) = 5;
  if (*(int *)(this + 8) != 0) {
    QWidget::update();
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    local_28 = QTimer::timeout;
    local_24 = 0;
    local_20 = slot_StopScreen;
    local_1c = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::QSlotObject<void(StateDisable::*)(),QtPrivate::List<>,void>::impl;
    puVar1[2] = local_20;
    puVar1[3] = local_1c;
    QObject::connectImpl
              (auStack_2c,this_00,&local_28,this,&local_20,puVar1,0,0,&QTimer::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_2c);
    QTimer::start((int)this_00);
  }
  return this;
}
