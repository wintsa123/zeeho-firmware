// 功能：发出 InfoModule 的 HiCarInitFailed 信号。
// 名称：HiCarInitFailed
// 地址：0x4209b388
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::HiCarInitFailed(QString) */

void __thiscall InfoModule::HiCarInitFailed(InfoModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x14,&local_10);
  return;
}
