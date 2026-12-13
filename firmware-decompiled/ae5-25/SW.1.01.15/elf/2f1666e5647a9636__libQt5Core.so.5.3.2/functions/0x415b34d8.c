// 功能：功能未能确认；可见对 const_iterator 的调用。
// 名称：operator-
// 地址：0x415b34d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(int) const */

const_iterator * __thiscall
QSequentialIterable::const_iterator::operator-(const_iterator *this,int param_1)

{
  QAtomicInt *pQVar1;
  int in_r2;
  QSequentialIterableImpl aQStack_50 [60];

  FUN_415b6eac(aQStack_50);
  FUN_415b6f3e(aQStack_50,param_1);
  FUN_415b6f30(aQStack_50,-in_r2);
  pQVar1 = operator_new(4);
  *(undefined4 *)pQVar1 = 0;
  const_iterator(this,aQStack_50,pQVar1);
  return this;
}
