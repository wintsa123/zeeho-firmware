// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198bcdc、FUN_41997428、QScrollerProperties::~QScrollerProperties、QObject::~QObject，操作全局量 PTR_LAB_419973b4_1_41a33b88，读写参数对象字段，返回处理结果。
// 名称：FUN_41997470
// 地址：0x41997470
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41997470(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419973b4_1_41a33b88;
  FUN_4198bcdc(param_1 + 0x94);
  FUN_4198bcdc(param_1 + 0x88);
  FUN_41997428(param_1 + 0x84);
  FUN_41997428(param_1 + 0x80);
  QScrollerProperties::~QScrollerProperties((QScrollerProperties *)(param_1 + 0xc));
  QObject::~QObject(param_1);
  return param_1;
}
