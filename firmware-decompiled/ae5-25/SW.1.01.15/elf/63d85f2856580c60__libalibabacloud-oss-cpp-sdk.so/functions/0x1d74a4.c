// 功能：实现 __uninitialized_copy_a<void**,void**,void*>：复制、移动或整理数据；调用 std::__uninitialized_copy_a<void**, void**, void*>、std::__uninitialized_copy_a<void**,void**,void*>、uninitialized_copy<void**,void**>。
// 名称：__uninitialized_copy_a<void**,void**,void*>
// 地址：0x1d74a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__uninitialized_copy_a<void**, void**, void*>(void**, void**, void**,
   std::allocator<void*>&) */

void ** std::__uninitialized_copy_a<void**,void**,void*>
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  void **ppvVar1;

  ppvVar1 = uninitialized_copy<void**,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
