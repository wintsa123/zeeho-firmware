// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xd2f44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestPartResult*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<testing::TestPartResult*>::operator*
          (move_iterator<testing::TestPartResult*> *this)

{
  return *(undefined4 *)this;
}
