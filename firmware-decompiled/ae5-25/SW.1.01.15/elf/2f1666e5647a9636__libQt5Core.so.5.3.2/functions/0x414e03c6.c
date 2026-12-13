// 功能：功能未能确认；可见对 QThreadPool 的调用。
// 名称：FUN_414e03c6
// 地址：0x414e03c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThreadPool * FUN_414e03c6(QThreadPool *param_1)

{
  QThreadPool::~QThreadPool(param_1);
  if (DAT_4178d424 == -1) {
    DAT_4178d424 = -2;
  }
  return param_1;
}
