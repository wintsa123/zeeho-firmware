// 功能：构造 QTimeZone 对象。
// 名称：QTimeZone
// 地址：0x41514a90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZone::QTimeZone(QTimeZone const&) */

QTimeZone * __thiscall QTimeZone::QTimeZone(QTimeZone *this,QTimeZone *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6(iVar1 + 4);
  }
  return this;
}
