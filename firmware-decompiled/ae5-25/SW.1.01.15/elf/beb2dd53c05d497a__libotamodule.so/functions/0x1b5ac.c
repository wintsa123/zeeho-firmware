// 功能：发出 OTAModule 的 downloadFailed 信号。
// 名称：downloadFailed
// 地址：0x1b5ac
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::downloadFailed() */

void __thiscall OTAModule::downloadFailed(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,(void **)0x0);
  return;
}
