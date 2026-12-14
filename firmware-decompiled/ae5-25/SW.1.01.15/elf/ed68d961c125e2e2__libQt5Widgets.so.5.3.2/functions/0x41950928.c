// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QComboBox::QComboBox、QMetaObject::tr、FUN_41950f88、QVariant::~QVariant、FUN_4186e0ca，操作全局量 PTR_LAB_41950f68_1_41a2e268、PTR_LAB_419505e4_1_41a2e190，读写参数对象字段，返回处理结果。
// 名称：FUN_41950928
// 地址：0x41950928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QComboBox * FUN_41950928(QComboBox *param_1,QWidget *param_2)

{
  char acStack_34 [4];
  undefined4 local_30 [2];
  undefined4 local_28;

  QComboBox::QComboBox(param_1,param_2);
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41950f68_1_41a2e268;
  *(undefined ***)param_1 = &PTR_LAB_419505e4_1_41a2e190;
  QMetaObject::tr(acStack_34,(char *)&QComboBox::staticMetaObject,0x419b69d1);
  local_28 = 0x80000000;
  local_30[0] = 0;
  FUN_41950f88(param_1,acStack_34,(QVariant *)local_30);
  QVariant::~QVariant((QVariant *)local_30);
  FUN_4186e0ca(acStack_34);
  QMetaObject::tr(acStack_34,(char *)&QComboBox::staticMetaObject,0x419b69d7);
  local_28 = 0x80000000;
  local_30[0] = 0;
  FUN_41950f88(param_1,acStack_34,(QVariant *)local_30);
  QVariant::~QVariant((QVariant *)local_30);
  FUN_4186e0ca(acStack_34);
  return param_1;
}
