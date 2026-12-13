// 功能：发出 InfoModule 的 refreshStreamTypeVolumes 信号。
// 名称：refreshStreamTypeVolumes
// 地址：0x4209b1ec
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::refreshStreamTypeVolumes(QMap<QString, int>) */

void __thiscall InfoModule::refreshStreamTypeVolumes(InfoModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,&local_10);
  return;
}
