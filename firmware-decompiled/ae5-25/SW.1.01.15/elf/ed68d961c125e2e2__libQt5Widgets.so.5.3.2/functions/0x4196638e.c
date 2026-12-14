// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::setWorldTransform，根据条件分支处理。
// 名称：FUN_4196638e
// 地址：0x4196638e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196638e(QTransform *param_1,QTransform *param_2,int param_3)

{
  QTransform *this;
  QTransform aQStack_3c [48];

  this = param_2;
  if (param_3 != 0) {
    this = aQStack_3c;
    QTransform::operator*(this,param_2);
  }
  QPainter::setWorldTransform(param_1,SUB41(this,0));
  return;
}
