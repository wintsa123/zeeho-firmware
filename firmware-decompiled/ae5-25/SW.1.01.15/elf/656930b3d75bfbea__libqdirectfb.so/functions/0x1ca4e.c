// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::~QImage、operator_delete，根据条件分支处理。
// 名称：FUN_0001ca4e
// 地址：0x1ca4e
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001ca4e(QImage *param_1)

{
  if (param_1 == (QImage *)0x0) {
    return;
  }
  QImage::~QImage(param_1);
  operator_delete(param_1);
  return;
}
