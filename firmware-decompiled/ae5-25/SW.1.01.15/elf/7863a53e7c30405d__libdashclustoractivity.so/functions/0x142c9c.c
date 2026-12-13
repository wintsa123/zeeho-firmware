// 功能：构造 TimeSet 对象。
// 名称：TimeSet
// 地址：0x142c9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSet::TimeSet(QWidget*) */

TimeSet * __thiscall TimeSet::TimeSet(TimeSet *this,QWidget *param_1)

{
  QTimer *this_00;
  undefined4 *puVar1;
  undefined1 auStack_2c [4];
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;

  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212dad8;
  *(undefined **)(this + 8) = &DAT_0212dc1c;
  this[100] = (TimeSet)0x1;
  QString::QString((QString *)&local_20,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_20);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0xac) = this_00;
  local_28 = QTimer::timeout;
  local_24 = 0;
  local_20 = slot_UpdataTimeshow;
  local_1c = 0;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(TimeSet::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = local_20;
  puVar1[3] = local_1c;
  QObject::connectImpl
            (auStack_2c,this_00,&local_28,this,(QString *)&local_20,puVar1,0,0,
             &QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_2c);
  return this;
}
