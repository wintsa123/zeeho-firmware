// 功能：功能未能确认；可见对 QThreadStorageData 的调用。
// 名称：FUN_414d3c84
// 地址：0x414d3c84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_414d3c84(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_4178d148 == -1) {
    DAT_4178d148 = -2;
  }
  return param_1;
}
