// 功能：功能未能确认。
// 名称：operator.cast.to.QModelIndex&
// 地址：0x4157cbee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex::operator QModelIndex const&() const */

QModelIndex * __thiscall
QPersistentModelIndex::operator_cast_to_QModelIndex_(QPersistentModelIndex *this)

{
  QModelIndex *pQVar1;

  pQVar1 = *(QModelIndex **)this;
  if (pQVar1 == (QModelIndex *)0x0) {
    pQVar1 = (QModelIndex *)&DAT_41685728;
  }
  return pQVar1;
}
