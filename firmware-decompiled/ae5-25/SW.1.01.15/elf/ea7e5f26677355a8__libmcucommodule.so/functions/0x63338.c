// 功能：通过 Qt 元对象分发 MCU 通信信号 BTPHONE_CONNECTED。
// 名称：MCUCOM_SIGNAL_BTPHONE_CONNECTED
// 地址：0x63338
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::MCUCOM_SIGNAL_BTPHONE_CONNECTED(bool) */

void MCUCOMModule::MCUCOM_SIGNAL_BTPHONE_CONNECTED(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x115,&local_10);
  return;
}
