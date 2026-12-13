// 功能：析构 const_iterator 对象。
// 名称：~const_iterator
// 地址：0x415b4018
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::const_iterator::~const_iterator() */

const_iterator * __thiscall
QAssociativeIterable::const_iterator::~const_iterator(const_iterator *this)

{
  int iVar1;

  iVar1 = FUN_414d552c(*(undefined4 *)(this + 0x40));
  if (iVar1 == 0) {
    (**(code **)(this + 0x34))(this + 4);
    if (*(void **)(this + 0x40) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x40));
    }
  }
  return this;
}
