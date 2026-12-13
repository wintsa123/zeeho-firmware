// 功能：发出 DashTheme04 的 sig_updateRearTemperature 信号。
// 名称：sig_updateRearTemperature
// 地址：0x186a6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::sig_updateRearTemperature(QString, bool) */

void DashTheme04::sig_updateRearTemperature(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)staticMetaObject,4,&local_14);
  return;
}
