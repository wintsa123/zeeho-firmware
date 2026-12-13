// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b3770
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(char const*) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,char *param_1)

{
  char *apcStack_14 [2];

  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  apcStack_14[0] = param_1;
  FUN_414f54e2(apcStack_14,param_1,0xffffffff,0,this);
  create(this,10,apcStack_14);
  FUN_414d7bdc(apcStack_14);
  return this;
}
