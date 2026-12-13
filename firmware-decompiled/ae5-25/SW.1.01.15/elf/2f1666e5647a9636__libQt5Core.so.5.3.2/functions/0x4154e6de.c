// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 4) 的值。
// 名称：filters
// 地址：0x4154e6de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngineIterator::filters() const */

undefined4 __thiscall QAbstractFileEngineIterator::filters(QAbstractFileEngineIterator *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 4);
}
