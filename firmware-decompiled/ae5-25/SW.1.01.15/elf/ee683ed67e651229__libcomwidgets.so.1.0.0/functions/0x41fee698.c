// 功能：发出 SpSetupSliderContainer 的 valueChangeSig 信号。
// 名称：valueChangeSig
// 地址：0x41fee698
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::valueChangeSig(QList<int>) */

void __thiscall
SpSetupSliderContainer::valueChangeSig(SpSetupSliderContainer *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
