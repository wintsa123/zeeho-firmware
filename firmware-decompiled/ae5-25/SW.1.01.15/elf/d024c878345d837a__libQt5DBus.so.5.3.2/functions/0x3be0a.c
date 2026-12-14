// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDBusError::QDBusError，根据条件分支处理，返回处理结果。
// 名称：FUN_0003be0a
// 地址：0x3be0a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_0003be0a(QDBusError *param_1,QDBusError *param_2)

{
  if (param_2 == (QDBusError *)0x0) {
    QDBusError::QDBusError(param_1);
  }
  else {
    QDBusError::QDBusError(param_1,param_2);
  }
  return param_1;
}
