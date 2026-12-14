// 功能：用给定 int* 构造 move_iterator 并返回，供 vector<int> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<int,std::move_iterator<int*>>
// 地址：0xd1006
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<int*> std::__make_move_if_noexcept_iterator<int, std::move_iterator<int*>
   >(int*) */

undefined4 std::__make_move_if_noexcept_iterator<int,std::move_iterator<int*>>(int *param_1)

{
  undefined4 local_c;

  move_iterator<int*>::move_iterator((move_iterator<int*> *)&local_c,param_1);
  return local_c;
}
