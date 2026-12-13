// 功能：功能未能确认。
// 名称：GetStream
// 地址：0xb99a8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GTestLog::GetStream() */

undefined4 * testing::internal::GTestLog::GetStream(void)

{
  return &std::cerr;
}
