// 功能：实现 __uninitialized_move_if_noexcept_a<void**,void**,std::allocator<void*>>：复制、移动或整理数据；调用 std::__uninitialized_move_if_noexcept_a<void**, void**, std::allocator<void*> >、std::__uninitialized_move_if_noexcept_a<void**,void**,std::allocator<void*>>、__make_move…
// 名称：__uninitialized_move_if_noexcept_a<void**,void**,std::allocator<void*>>
// 地址：0x1d7a88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d7aac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__uninitialized_move_if_noexcept_a<void**, void**, std::allocator<void*> >(void**,
   void**, void**, std::allocator<void*>&) */

void ** std::__uninitialized_move_if_noexcept_a<void**,void**,std::allocator<void*>>
                  (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  undefined4 uVar1;
  void **ppvVar2;

  __make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>(param_1);
  uVar1 = __make_move_if_noexcept_iterator<void*,std::move_iterator<void**>>(param_2);
  ppvVar2 = __uninitialized_copy_a<std::move_iterator<void**>,void**,void*>
                      (uVar1,uVar1,param_3,param_4);
  return ppvVar2;
}
