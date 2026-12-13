// 功能：析构 const_iterator 对象。
// 名称：~const_iterator
// 地址：0x415b3f9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::const_iterator::~const_iterator() */

const_iterator * __thiscall
QSequentialIterable::const_iterator::~const_iterator(const_iterator *this)

{
  int iVar1;

  iVar1 = FUN_414d552c(*(undefined4 *)(this + 0x38));
  if (iVar1 == 0) {
    (**(code **)(this + 0x2c))(this + 4);
    if (*(void **)(this + 0x38) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x38));
    }
  }
  return this;
}
