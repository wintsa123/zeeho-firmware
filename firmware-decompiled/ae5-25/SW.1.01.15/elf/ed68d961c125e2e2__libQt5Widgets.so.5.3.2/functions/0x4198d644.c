// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGestureRecognizer::~QGestureRecognizer，操作全局量 PTR_FUN_4198d644_1_41a28214，返回处理结果。
// 名称：FUN_4198d644
// 地址：0x4198d644
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QGestureRecognizer * FUN_4198d644(QGestureRecognizer *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4198d644_1_41a28214;
  QGestureRecognizer::~QGestureRecognizer(param_1);
  return param_1;
}
