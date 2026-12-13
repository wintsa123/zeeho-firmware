// 功能：发出 InfoModule 的 subInfoChanged 信号。
// 名称：subInfoChanged
// 地址：0x4209b464
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::subInfoChanged(QString, QVariant) */

void __thiscall InfoModule::subInfoChanged(InfoModule *this,undefined4 param_2,undefined4 param_3)

{
  void *local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_14 = (void *)0x0;
  uStack_10 = param_2;
  local_c = param_3;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1a,&local_14);
  return;
}
