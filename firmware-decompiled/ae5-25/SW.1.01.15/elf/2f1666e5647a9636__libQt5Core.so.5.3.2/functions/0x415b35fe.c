// 功能：const_iterator：执行递减操作。
// 名称：operator--
// 地址：0x415b35fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::TEMPNAMEPLACEHOLDERVALUE(int) */

const_iterator * __thiscall
QAssociativeIterable::const_iterator::operator--(const_iterator *this,int param_1)

{
  QAtomicInt *pQVar1;
  QAssociativeIterableImpl aQStack_50 [64];

  FUN_415b6f66(aQStack_50);
  FUN_415b6ffa(aQStack_50,param_1);
  FUN_415b6fec(param_1,0xffffffff);
  pQVar1 = operator_new(4);
  *(undefined4 *)pQVar1 = 0;
  const_iterator(this,aQStack_50,pQVar1);
  return this;
}
