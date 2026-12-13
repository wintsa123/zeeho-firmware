// 功能：构造 QCollator 对象。
// 名称：QCollator
// 地址：0x414e5642
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::QCollator(QCollator const&) */

QCollator * __thiscall QCollator::QCollator(QCollator *this,QCollator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_414d7b82();
  return this;
}
