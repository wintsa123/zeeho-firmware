// 功能：Aws：读取 aws_allocator。
// 名称：get_aws_allocator
// 地址：0x390990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::get_aws_allocator() */

undefined * Aws::get_aws_allocator(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if (((DAT_0068923c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0068923c), iVar1 != 0)) {
    FUN_0039094c(&DAT_00689228);
    __cxa_guard_release(&DAT_0068923c);
  }
  return &DAT_00689228;
}
