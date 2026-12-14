// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QScrollerProperties::QScrollerProperties、operator_new、QAbstractAnimation::QAbstractAnimation、QObject::connect，使用字符串 "2destroyed(QObject*)"，并访问全局量 PTR_LAB_419973b4_1_41a33b88，读写参数对象字段。
// 名称：FUN_419891bc
// 地址：0x419891bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_419891bc(QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QAbstractAnimation *this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;

  uVar2 = param_3;
  uStack_1c = param_4;
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined ***)param_1 = &PTR_LAB_419973b4_1_41a33b88;
  QScrollerProperties::QScrollerProperties((QScrollerProperties *)(param_1 + 0xc));
  param_1[0x4c] = (QObject)0x1;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x20) = 0xbf800000;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x100;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
  *(undefined4 **)(param_1 + 0x80) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x84) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x88) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x94) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  this = operator_new(0x14);
  QAbstractAnimation::QAbstractAnimation(this,(QObject *)0x0);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(QObject **)(this + 8) = param_1;
  this[0xc] = (QAbstractAnimation)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_metaObject_41a2fad8;
  *(QAbstractAnimation **)(param_1 + 0xc0) = this;
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  QObject::connect((Connection *)&uStack_1c,uVar1,"2destroyed(QObject*)",param_1,
                   "1targetDestroyed()",0,uVar2);
  QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
  return param_1;
}
