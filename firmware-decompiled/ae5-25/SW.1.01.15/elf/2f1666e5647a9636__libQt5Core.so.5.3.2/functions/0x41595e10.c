// 功能：功能未能确认；可见对 QThreadStorageData 的调用。
// 名称：FUN_41595e10
// 地址：0x41595e10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QThreadStorageData * FUN_41595e10(QThreadStorageData *param_1)

{
  QThreadStorageData::~QThreadStorageData(param_1);
  return param_1;
}
