// 功能：发出 BlueToothModule 的 SendMcuTOSocNotice 信号。
// 名称：SendMcuTOSocNotice
// 地址：0x44134
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::SendMcuTOSocNotice() */

void __thiscall BlueToothModule::SendMcuTOSocNotice(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x33,(void **)0x0);
  return;
}
