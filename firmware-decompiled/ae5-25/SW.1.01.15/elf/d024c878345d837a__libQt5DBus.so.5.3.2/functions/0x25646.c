// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QReadWriteLock::lockForWrite、FUN_0002b1d6、FUN_0002ab3c，读写参数对象字段。
// 名称：FUN_00025646
// 地址：0x25646
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025646(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [3];

  local_18[1] = 0x13;
  local_18[0] = param_1;
  local_18[2] = param_3;
  QReadWriteLock::lockForWrite();
  FUN_0002b1d6(param_1 + 0x54,param_2);
  FUN_0002ab3c(local_18);
  return;
}
