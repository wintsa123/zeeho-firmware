// 功能：功能未能确认；可见对 QThreadStorageData 的调用。
// 名称：FUN_0001de80
// 地址：0x1de80
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_0001de80(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  if (DAT_00034514 == -1) {
    DAT_00034514 = -2;
  }
  return param_1;
}
