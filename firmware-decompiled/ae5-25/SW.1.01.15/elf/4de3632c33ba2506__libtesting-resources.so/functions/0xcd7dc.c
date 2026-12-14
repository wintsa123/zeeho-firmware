// 功能：把 vector<char*> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<char**,char**,std::allocator<char*>>
// 地址：0xcd7dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000cd800 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char** std::__uninitialized_move_if_noexcept_a<char**, char**, std::allocator<char*> >(char**,
   char**, char**, std::allocator<char*>&) */

char ** std::__uninitialized_move_if_noexcept_a<char**,char**,std::allocator<char*>>
                  (char **param_1,char **param_2,char **param_3,allocator *param_4)

{
  undefined4 uVar1;
  char **ppcVar2;

  __make_move_if_noexcept_iterator<char*,std::move_iterator<char**>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<char*,std::move_iterator<char**>>(param_2);
  ppcVar2 = __uninitialized_copy_a<std::move_iterator<char**>,char**,char*>
                      (uVar1,uVar1,param_3,param_4);
  return ppcVar2;
}
