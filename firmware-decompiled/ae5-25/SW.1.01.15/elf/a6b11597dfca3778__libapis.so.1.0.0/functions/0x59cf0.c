// 功能：发出 OTAControl 的 ota_finishedUnZIP 信号。
// 名称：ota_finishedUnZIP
// 地址：0x59cf0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::ota_finishedUnZIP() */

void __thiscall OTAControl::ota_finishedUnZIP(OTAControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xd,(void **)0x0);
  return;
}
