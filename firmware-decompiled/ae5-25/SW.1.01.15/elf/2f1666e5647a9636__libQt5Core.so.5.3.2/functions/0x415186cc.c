// 功能：功能未能确认；可见对 QLocale、QReadWriteLock 的调用。
// 名称：FUN_415186cc
// 地址：0x415186cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QReadWriteLock * FUN_415186cc(QReadWriteLock *param_1)

{
  FUN_414dac86(param_1 + 0x1c);
  FUN_414d7bbc(param_1 + 0x18);
  FUN_414d7bbc(param_1 + 0x14);
  QLocale::~QLocale((QLocale *)(param_1 + 0x10));
  QLocale::~QLocale((QLocale *)(param_1 + 0xc));
  QLocale::~QLocale((QLocale *)(param_1 + 8));
  QLocale::~QLocale((QLocale *)(param_1 + 4));
  QReadWriteLock::~QReadWriteLock(param_1);
  if (DAT_4178d568 == -1) {
    DAT_4178d568 = -2;
  }
  return param_1;
}
