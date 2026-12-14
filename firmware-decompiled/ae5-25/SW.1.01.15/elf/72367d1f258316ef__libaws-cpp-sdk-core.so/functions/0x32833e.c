// 功能：未初始化区间拷贝的分发实现：对可平凡拷贝类型直接搬移，否则逐个构造
// 名称：__uninit_copy<std::move_iterator<void**>,void**>
// 地址：0x32833e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00328350 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void** std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>,
   void**>(std::move_iterator<void**>, std::move_iterator<void**>, void**) */

void ** std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<void**>,void**>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  void **ppvVar1;

  ppvVar1 = copy<std::move_iterator<void**>,void**>(param_1,param_2,param_3);
  return ppvVar1;
}
