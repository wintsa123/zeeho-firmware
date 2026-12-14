// 功能：把 vector<unsigned int> 的 [first,last) 元素以 move_if_noexcept 语义搬到未初始化目标区间，返回搬完后的尾指针。
// 名称：__uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
// 地址：0xcec82
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000ceca6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__uninitialized_move_if_noexcept_a<unsigned int*, unsigned int*,
   std::allocator<unsigned int> >(unsigned int*, unsigned int*, unsigned int*,
   std::allocator<unsigned int>&) */

uint * std::
       __uninitialized_move_if_noexcept_a<unsigned_int*,unsigned_int*,std::allocator<unsigned_int>>
                 (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  undefined4 uVar1;
  uint *puVar2;

  __make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<unsigned_int,std::move_iterator<unsigned_int*>>(param_2);
  puVar2 = __uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
                     (uVar1,uVar1,param_3,param_4);
  return puVar2;
}
