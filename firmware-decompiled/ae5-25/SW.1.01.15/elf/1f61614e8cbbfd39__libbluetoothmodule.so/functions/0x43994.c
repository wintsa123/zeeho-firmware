// 功能：发出 BlueToothModule 的 btAudioOccupyChange 信号。
// 名称：btAudioOccupyChange
// 地址：0x43994
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioOccupyChange() */

void __thiscall BlueToothModule::btAudioOccupyChange(BlueToothModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
