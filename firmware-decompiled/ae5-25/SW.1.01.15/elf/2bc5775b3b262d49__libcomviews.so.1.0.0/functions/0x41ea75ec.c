// 功能：发出 LogLoadHelper 的 bindView 信号。
// 名称：bindView
// 地址：0x41ea75ec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* LogLoadHelper::bindView(ComDialog*) */

void __thiscall LogLoadHelper::bindView(LogLoadHelper *this,ComDialog *param_1)

{
  *(ComDialog **)(this + 8) = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
