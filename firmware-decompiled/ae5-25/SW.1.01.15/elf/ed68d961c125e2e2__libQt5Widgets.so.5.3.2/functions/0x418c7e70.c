// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QToolButton::~QToolButton，操作全局量 PTR_metaObject_41a291c8、PTR_LAB_418c7e98_1_41a292a4，读写参数对象字段，返回处理结果。
// 名称：FUN_418c7e70
// 地址：0x418c7e70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_418c7e70(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a291c8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418c7e98_1_41a292a4;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
