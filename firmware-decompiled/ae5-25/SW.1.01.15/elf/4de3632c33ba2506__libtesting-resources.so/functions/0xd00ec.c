// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd00ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestPartResult*>::move_iterator(testing::TestPartResult*) */

move_iterator<testing::TestPartResult*> * __thiscall
std::move_iterator<testing::TestPartResult*>::move_iterator
          (move_iterator<testing::TestPartResult*> *this,TestPartResult *param_1)

{
  *(TestPartResult **)this = param_1;
  return this;
}
