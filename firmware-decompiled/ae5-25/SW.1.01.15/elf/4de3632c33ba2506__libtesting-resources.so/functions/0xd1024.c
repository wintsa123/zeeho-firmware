// 功能：功能未能确认。
// 名称：__uninitialized_copy_a<std::move_iterator<int*>,int*,int>
// 地址：0xd1024
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d1038 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::__uninitialized_copy_a<std::move_iterator<int*>, int*, int>(std::move_iterator<int*>,
   std::move_iterator<int*>, int*, std::allocator<int>&) */

int * std::__uninitialized_copy_a<std::move_iterator<int*>,int*,int>
                (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = uninitialized_copy<std::move_iterator<int*>,int*>(param_1,param_2,param_3);
  return piVar1;
}
