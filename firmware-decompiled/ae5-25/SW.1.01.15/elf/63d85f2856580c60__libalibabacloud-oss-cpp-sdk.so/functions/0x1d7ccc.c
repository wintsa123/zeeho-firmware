// 功能：实现 __uninitialized_copy_a<std::move_iterator<void**>,void**,void*>：复制、移动或整理数据；调用 std::__uninitialized_copy_a<std::move_iterator<void**>, void**, void*>、std::__uninitialized_copy_a<std::move_iterator<void**>,void**,void*>、uninitialized_copy<std::move_iterato…
// 名称：__uninitialized_copy_a<std::move_iterator<void**>,void**,void*>
// 地址：0x1d7ccc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d7ce0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__uninitialized_copy_a<std::move_iterator<void**>, void**,
   void*>(std::move_iterator<void**>, std::move_iterator<void**>, void**, std::allocator<void*>&) */

void ** std::__uninitialized_copy_a<std::move_iterator<void**>,void**,void*>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;

  ppvVar1 = uninitialized_copy<std::move_iterator<void**>,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
