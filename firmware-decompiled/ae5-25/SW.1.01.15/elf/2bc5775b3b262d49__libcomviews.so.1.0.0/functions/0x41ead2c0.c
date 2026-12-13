// 功能：发出 ComPassWord 的 exit 信号。
// 名称：exit
// 地址：0x41ead2c0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::exit() */

void __thiscall ComPassWord::exit(ComPassWord *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
