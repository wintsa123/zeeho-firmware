// 功能：发出 OTAControl 的 regDevFailed 信号。
// 名称：regDevFailed
// 地址：0x59b00
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::regDevFailed() */

void __thiscall OTAControl::regDevFailed(OTAControl *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
