// 功能：把输入迭代器区间元素拷贝构造到未初始化存储，并处理异常时已构造元素的析构
// 名称：__uninitialized_copy_a<std::move_iterator<void**>,void**,void*>
// 地址：0x328198
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003281ac */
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
