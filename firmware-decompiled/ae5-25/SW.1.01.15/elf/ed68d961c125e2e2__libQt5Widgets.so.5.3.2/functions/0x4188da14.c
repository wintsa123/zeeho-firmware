// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGestureRecognizer::~QGestureRecognizer，操作全局量 PTR_FUN_4188da14_1_41a27280，返回处理结果。
// 名称：FUN_4188da14
// 地址：0x4188da14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QGestureRecognizer * FUN_4188da14(QGestureRecognizer *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4188da14_1_41a27280;
  QGestureRecognizer::~QGestureRecognizer(param_1);
  return param_1;
}
