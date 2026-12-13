// 功能：功能未能确认；可见对 abort 的调用。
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
