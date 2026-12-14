// 功能：返回 GTestLog 内部用于日志输出的 ostream 引用。
// 名称：GetStream
// 地址：0xb99a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestLog::GetStream() */

undefined4 * testing::internal::GTestLog::GetStream(void)

{
  return &std::cerr;
}
