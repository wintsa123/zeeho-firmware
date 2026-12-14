// 功能：实现 __uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>：复制、移动或整理数据；调用 std::move_iterator<unsigned int*>, unsigned int*, unsigned int>、std::__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>、u…
// 名称：__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
// 地址：0x236bec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00236c00 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__uninitialized_copy_a<std::move_iterator<unsigned int*>, unsigned int*,
   unsigned int>(std::move_iterator<unsigned int*>, std::move_iterator<unsigned int*>, unsigned
   int*, std::allocator<unsigned int>&) */

uint * std::__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;

  puVar1 = uninitialized_copy<std::move_iterator<unsigned_int*>,unsigned_int*>
                     (param_1,param_2,param_3);
  return puVar1;
}
