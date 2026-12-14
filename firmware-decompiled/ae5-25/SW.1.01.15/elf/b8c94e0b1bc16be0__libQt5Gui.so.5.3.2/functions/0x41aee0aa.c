// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::QTransform、FUN_41aee078，根据条件分支处理，返回处理结果。
// 名称：FUN_41aee0aa
// 地址：0x41aee0aa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QTransform * FUN_41aee0aa(QTransform *param_1,int param_2)

{
  if (param_2 == 0) {
    QTransform::QTransform(param_1);
  }
  else {
    FUN_41aee078();
  }
  return param_1;
}
