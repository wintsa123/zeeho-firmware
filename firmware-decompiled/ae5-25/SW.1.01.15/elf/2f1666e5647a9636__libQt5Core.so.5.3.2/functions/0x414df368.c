// 功能：功能未能确认；可见对 QMutexPool 的调用。
// 名称：FUN_414df368
// 地址：0x414df368
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutexPool * FUN_414df368(QMutexPool *param_1)

{
  QMutexPool::~QMutexPool(param_1);
  if (DAT_4178d418 == -1) {
    DAT_4178d418 = -2;
  }
  return param_1;
}
