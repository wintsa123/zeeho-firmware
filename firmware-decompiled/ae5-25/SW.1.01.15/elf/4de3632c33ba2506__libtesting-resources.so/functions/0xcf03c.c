// 功能：计算两个迭代器之间的距离。
// 名称：distance<char_const*const*>
// 地址：0xcf03c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<char const* const*>::difference_type std::distance<char const* const*>(char
   const* const*, char const* const*) */

undefined4 std::distance<char_const*const*>(char **param_1,char **param_2)

{
  undefined4 uVar1;
  char **local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char_const*const*>(local_1c);
  uVar1 = __distance<char_const*const*>(param_1,param_2);
  return uVar1;
}
