// 功能：将调用转交给 FUN_000a476c。
// 名称：CaptureStdout
// 地址：0xa4834
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CaptureStdout() */

void testing::internal::CaptureStdout(void)

{
  FUN_000a476c(1,"stdout",&DAT_000ef6fc);
  return;
}
