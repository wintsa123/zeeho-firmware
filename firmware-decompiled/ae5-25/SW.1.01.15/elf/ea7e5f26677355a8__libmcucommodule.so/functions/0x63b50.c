// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：mcucom_signal_update_soundEffect_file
// 地址：0x63b50
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_signal_update_soundEffect_file(int) */

void __thiscall MCUCOMModule::mcucom_signal_update_soundEffect_file(MCUCOMModule *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x141,&local_10);
  return;
}
