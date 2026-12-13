// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0xd45fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::internal::edit_distance::EditType*>::base() const */

undefined4 __thiscall
std::move_iterator<testing::internal::edit_distance::EditType*>::base
          (move_iterator<testing::internal::edit_distance::EditType*> *this)

{
  return *(undefined4 *)this;
}
