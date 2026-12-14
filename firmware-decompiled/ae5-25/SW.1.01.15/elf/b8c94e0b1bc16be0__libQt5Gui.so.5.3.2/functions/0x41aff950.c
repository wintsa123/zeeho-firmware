// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::~QImage，返回处理结果。
// 名称：FUN_41aff950
// 地址：0x41aff950
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImage * FUN_41aff950(QImage *param_1)

{
  QImage::~QImage(param_1);
  return param_1;
}
