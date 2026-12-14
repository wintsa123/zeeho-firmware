// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac86、FUN_414d7bbc、QLocale::~QLocale、QReadWriteLock::~QReadWriteLock，操作全局量 DAT_4178d568，根据条件分支处理，读写参数对象字段。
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
