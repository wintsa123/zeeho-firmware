// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b37ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QLatin1String) */

QVariant * __thiscall
QVariant::QVariant(QVariant *this,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 local_c;

  *(undefined4 *)(this + 8) = 10;
  local_c = param_4;
  local_c = QString::fromLatin1_helper(param_3,param_2);
  *(undefined4 *)this = local_c;
  FUN_414d5462();
  FUN_414d7bdc(&local_c);
  return this;
}
