// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QReadWriteLock::~QReadWriteLock，操作全局量 DAT_00059130，根据条件分支处理，返回处理结果。
// 名称：FUN_0003a9b8
// 地址：0x3a9b8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QReadWriteLock * FUN_0003a9b8(QReadWriteLock *param_1)

{
  QReadWriteLock::~QReadWriteLock(param_1);
  if (DAT_00059130 == -1) {
    DAT_00059130 = -2;
  }
  return param_1;
}
