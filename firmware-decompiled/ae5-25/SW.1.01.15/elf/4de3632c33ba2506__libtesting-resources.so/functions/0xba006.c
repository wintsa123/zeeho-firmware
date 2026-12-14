// 功能：调用 abort 终止当前进程（测试断言失败兜底路径）。
// 名称：Abort
// 地址：0xba006
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::posix::Abort() */

void testing::internal::posix::Abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
