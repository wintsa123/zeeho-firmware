// 功能：功能未能确认；可见对 QReadWriteLock::QReadWriteLock、QLocale::QLocale 的调用。
// 名称：FUN_41519130
// 地址：0x41519130
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QReadWriteLock *
FUN_41519130(QReadWriteLock *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QReadWriteLock::QReadWriteLock(param_1,0,param_3,param_4,param_4);
  QLocale::QLocale((QLocale *)(param_1 + 4),1,0);
  QLocale::QLocale((QLocale *)(param_1 + 8),1,0);
  QLocale::QLocale((QLocale *)(param_1 + 0xc),1,0);
  QLocale::QLocale((QLocale *)(param_1 + 0x10),1,0);
  *(undefined1 **)(param_1 + 0x14) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x18) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x1c) = QListData::shared_null;
  FUN_4151843a(param_1);
  return param_1;
}
