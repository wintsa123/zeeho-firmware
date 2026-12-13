// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd1276
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::Environment**>::move_iterator(testing::Environment**) */

move_iterator<testing::Environment**> * __thiscall
std::move_iterator<testing::Environment**>::move_iterator
          (move_iterator<testing::Environment**> *this,Environment **param_1)

{
  *(Environment ***)this = param_1;
  return this;
}
