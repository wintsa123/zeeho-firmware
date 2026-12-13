// 功能：发出 InfoModule 的 CallRequestInfo 信号。
// 名称：CallRequestInfo
// 地址：0x4209b3e4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::CallRequestInfo() */

void __thiscall InfoModule::CallRequestInfo(InfoModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x16,(void **)0x0);
  return;
}
