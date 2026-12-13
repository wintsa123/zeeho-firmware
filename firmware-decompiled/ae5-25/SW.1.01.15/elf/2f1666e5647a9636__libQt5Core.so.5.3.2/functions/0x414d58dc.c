// 功能：发出 QVariantAnimation 的 valueChanged 信号。
// 名称：valueChanged
// 地址：0x414d58dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariantAnimation::valueChanged(QVariant const&) */

void __thiscall QVariantAnimation::valueChanged(QVariantAnimation *this,QVariant *param_1)

{
  void *local_10;
  QVariant *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
