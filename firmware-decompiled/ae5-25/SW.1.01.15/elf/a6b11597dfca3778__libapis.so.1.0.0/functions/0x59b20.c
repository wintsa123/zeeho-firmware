// 功能：发出 OTAControl 的 downloadFailed 信号。
// 名称：downloadFailed
// 地址：0x59b20
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::downloadFailed() */

void __thiscall OTAControl::downloadFailed(OTAControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,(void **)0x0);
  return;
}
