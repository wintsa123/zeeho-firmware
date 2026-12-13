// 功能：发出 OtaRegistrationGuidance 的 show_menu 信号。
// 名称：show_menu
// 地址：0x81dbc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* OtaRegistrationGuidance::show_menu() */

void __thiscall OtaRegistrationGuidance::show_menu(OtaRegistrationGuidance *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
