// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QTransform::QTransform、FUN_41aee078，根据条件分支处理，返回处理结果。
// 名称：FUN_41aee0be
// 地址：0x41aee0be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41aee0be(int param_1)

{
  QTransform *this;

  if (param_1 == 0) {
    this = operator_new(0x2c);
    QTransform::QTransform(this);
  }
  else {
    this = operator_new(0x2c);
    FUN_41aee078(this,param_1);
  }
  return this;
}
