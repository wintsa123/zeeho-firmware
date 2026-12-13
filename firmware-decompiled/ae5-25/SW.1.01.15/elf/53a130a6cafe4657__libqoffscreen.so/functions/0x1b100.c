// 功能：功能未能确认；可见对 QThreadStorageData 的调用。
// 名称：FUN_0001b100
// 地址：0x1b100
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_0001b100(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_000304ac == -1) {
    DAT_000304ac = -2;
  }
  return param_1;
}
