// 功能：构造 BaseRule 对象。
// 名称：BaseRule
// 地址：0x31774
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* BaseRule::BaseRule(DialogControl*) */

BaseRule * __thiscall BaseRule::BaseRule(BaseRule *this,DialogControl *param_1)

{
  QTimer *this_00;
  undefined4 *puVar1;
  Connection aCStack_2c [4];
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(DialogControl **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_metaObject_00097d54;
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)0x0);
  *(QTimer **)(this + 0xc) = this_00;
  local_1c = 1;
  local_28 = QTimer::timeout;
  local_24 = 0;
  local_20 = 0x40;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::QSlotObject<void(BaseRule::*)(),QtPrivate::List<>,void>::impl;
  puVar1[2] = local_20;
  puVar1[3] = local_1c;
  QObject::connectImpl
            (aCStack_2c,this_00,&local_28,this,&local_20,puVar1,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_2c);
  return this;
}
