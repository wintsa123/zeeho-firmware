// 功能：功能未能确认；可见对 move_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<Aws::Utils::Threading::ThreadTask*,std::move_iterator<Aws::Utils::Threading::ThreadTask**>>
// 地址：0x3d502a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::Utils::Threading::ThreadTask**>
   std::__make_move_if_noexcept_iterator<Aws::Utils::Threading::ThreadTask*,
   std::move_iterator<Aws::Utils::Threading::ThreadTask**> >(Aws::Utils::Threading::ThreadTask**) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::Utils::Threading::ThreadTask*,std::move_iterator<Aws::Utils::Threading::ThreadTask**>>
          (ThreadTask **param_1)

{
  undefined4 local_c;

  move_iterator<Aws::Utils::Threading::ThreadTask**>::move_iterator
            ((move_iterator<Aws::Utils::Threading::ThreadTask**> *)&local_c,param_1);
  return local_c;
}
