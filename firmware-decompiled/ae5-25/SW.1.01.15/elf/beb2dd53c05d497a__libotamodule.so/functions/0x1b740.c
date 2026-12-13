// 功能：发出 OTAModule 的 registerFailed 信号。
// 名称：registerFailed
// 地址：0x1b740
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::registerFailed() */

void __thiscall OTAModule::registerFailed(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x14,(void **)0x0);
  return;
}
