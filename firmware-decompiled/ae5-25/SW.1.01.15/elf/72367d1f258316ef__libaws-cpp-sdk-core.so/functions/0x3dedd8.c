// 功能：uninitialized_copy 的内层实现：对源迭代器区间的 Aws::Utils::Threading::ThreadTask* 元素逐个调用 _Construct 拷贝构造到 Aws::Utils::Threading::ThreadTask** 并返回尾指针，异常时回滚已构造对象。
// 名称：__uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
// 地址：0x3dedd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003dedea */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Utils::Threading::ThreadTask**
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   Aws::Utils::Threading::ThreadTask**>(std::move_iterator<Aws::Utils::Threading::ThreadTask**>,
   std::move_iterator<Aws::Utils::Threading::ThreadTask**>, Aws::Utils::Threading::ThreadTask**) */

ThreadTask **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ThreadTask **ppTVar1;

  ppTVar1 = copy<std::move_iterator<Aws::Utils::Threading::ThreadTask**>,Aws::Utils::Threading::ThreadTask**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
