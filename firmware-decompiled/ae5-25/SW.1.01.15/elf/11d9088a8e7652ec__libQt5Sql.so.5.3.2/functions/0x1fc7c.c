// 功能：功能未能确认；可见对 QReadWriteLock 的调用。
// 名称：FUN_0001fc7c
// 地址：0x1fc7c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0001fc7c(int param_1)

{
  QReadWriteLock::~QReadWriteLock((QReadWriteLock *)(param_1 + 4));
  FUN_00020a0c(param_1);
  if (DAT_0003d6f8 == -1) {
    DAT_0003d6f8 = -2;
  }
  return param_1;
}
