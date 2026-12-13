// 功能：发出 OTAControl 的 start_upgrade 信号。
// 名称：start_upgrade
// 地址：0x59d10
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::start_upgrade() */

void __thiscall OTAControl::start_upgrade(OTAControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xe,(void **)0x0);
  return;
}
