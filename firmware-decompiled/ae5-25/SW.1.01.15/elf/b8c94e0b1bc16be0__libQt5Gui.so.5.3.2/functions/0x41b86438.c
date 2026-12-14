// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::fromScale，返回处理结果。
// 名称：FUN_41b86438
// 地址：0x41b86438
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41b86438(QTransform *param_1)

{
  QTransform::fromScale(param_1,1.0,1.0);
  return param_1;
}
