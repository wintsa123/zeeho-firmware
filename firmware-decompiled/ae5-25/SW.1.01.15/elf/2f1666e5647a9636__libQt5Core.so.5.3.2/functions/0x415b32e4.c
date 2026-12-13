// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b32e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QBitArray const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QBitArray *param_1)

{
  *(undefined4 *)(this + 8) = 0xd;
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_414d5462();
  return this;
}
