// 功能：发出 OTAModule 的 finishedUnZIP 信号。
// 名称：finishedUnZIP
// 地址：0x1b60c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::finishedUnZIP() */

void __thiscall OTAModule::finishedUnZIP(OTAModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xc,(void **)0x0);
  return;
}
