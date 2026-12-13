// 功能：发出 InfoModule 的 ShowCallRequestInfo_DialogInVisible 信号。
// 名称：ShowCallRequestInfo_DialogInVisible
// 地址：0x4209b444
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::ShowCallRequestInfo_DialogInVisible() */

void __thiscall InfoModule::ShowCallRequestInfo_DialogInVisible(InfoModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x19,(void **)0x0);
  return;
}
