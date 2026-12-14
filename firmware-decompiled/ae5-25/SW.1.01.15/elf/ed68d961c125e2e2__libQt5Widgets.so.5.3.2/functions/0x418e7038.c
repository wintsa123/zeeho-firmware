// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTabBar::~QTabBar，操作全局量 PTR_metaObject_41a2a954、PTR_LAB_418e7058_1_41a2aa38，读写参数对象字段，返回处理结果。
// 名称：FUN_418e7038
// 地址：0x418e7038
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTabBar * FUN_418e7038(QTabBar *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2a954;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418e7058_1_41a2aa38;
  QTabBar::~QTabBar(param_1);
  return param_1;
}
