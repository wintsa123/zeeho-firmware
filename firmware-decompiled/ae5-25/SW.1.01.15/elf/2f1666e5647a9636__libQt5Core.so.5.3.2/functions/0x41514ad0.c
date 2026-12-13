// 功能：构造 QTimeZone 对象。
// 名称：QTimeZone
// 地址：0x41514ad0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::QTimeZone(int) */

QTimeZone * __thiscall QTimeZone::QTimeZone(QTimeZone *this,int param_1)

{
  void *pvVar1;

  pvVar1 = (void *)0x0;
  *(undefined4 *)this = 0;
  if (param_1 + 0xc4e0U < 0x189c1) {
    pvVar1 = operator_new(0x20);
    FUN_41516bf4(pvVar1,param_1);
  }
  FUN_41515480(this,pvVar1);
  return this;
}
