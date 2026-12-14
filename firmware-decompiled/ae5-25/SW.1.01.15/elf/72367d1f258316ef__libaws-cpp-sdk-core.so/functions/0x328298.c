// 功能：把源区间元素拷贝构造到未初始化目标内存，返回目标区间末尾
// 名称：uninitialized_copy<std::move_iterator<void**>,void**>
// 地址：0x328298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003282ae */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::uninitialized_copy<std::move_iterator<void**>, void**>(std::move_iterator<void**>,
   std::move_iterator<void**>, void**) */

void ** std::uninitialized_copy<std::move_iterator<void**>,void**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;

  ppvVar1 = __uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>,void**>
                      (param_1,param_2,param_3);
  return ppvVar1;
}
