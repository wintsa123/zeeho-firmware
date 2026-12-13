// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
// 地址：0x994f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
               (TestPartResult *param_1)

{
  __make_move_if_noexcept_iterator<testing::TestPartResult,std::move_iterator<testing::TestPartResult*>>
            (param_1);
  return;
}
