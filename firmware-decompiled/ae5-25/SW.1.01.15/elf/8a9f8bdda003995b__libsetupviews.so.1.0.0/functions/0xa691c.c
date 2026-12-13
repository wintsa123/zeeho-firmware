// 功能：发出 SetupPassWord 的 exit 信号。
// 名称：exit
// 地址：0xa691c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::exit() */

void __thiscall SetupPassWord::exit(SetupPassWord *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
