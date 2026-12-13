// 功能：发出 BlueToothModule 的 btSendMusicInfo 信号。
// 名称：btSendMusicInfo
// 地址：0x439b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSendMusicInfo() */

void __thiscall BlueToothModule::btSendMusicInfo(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,(void **)0x0);
  return;
}
