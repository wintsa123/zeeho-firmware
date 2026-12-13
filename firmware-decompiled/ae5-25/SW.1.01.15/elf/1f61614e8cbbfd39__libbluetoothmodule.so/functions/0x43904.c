// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：btAudioDoCoverPathChange
// 地址：0x43904
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoCoverPathChange(char*) */

void __thiscall BlueToothModule::btAudioDoCoverPathChange(BlueToothModule *this,char *param_1)

{
  char *local_14;
  void *local_10;
  char **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,6,&local_10);
  return;
}
