// 功能：将调用转交给 signal。
// 名称：SetDefaultSigPipeHandler
// 地址：0x9f6ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::SetDefaultSigPipeHandler() */

void Aws::Testing::SetDefaultSigPipeHandler(void)

{
  signal(0xd,(__sighandler_t)0x1);
  return;
}
