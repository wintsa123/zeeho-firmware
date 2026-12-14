// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::QImage，根据条件分支处理，返回处理结果。
// 名称：FUN_41aede3a
// 地址：0x41aede3a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41aede3a(QImage *param_1,QImage *param_2)

{
  if (param_2 == (QImage *)0x0) {
    QImage::QImage(param_1);
  }
  else {
    QImage::QImage(param_1,param_2);
  }
  return param_1;
}
