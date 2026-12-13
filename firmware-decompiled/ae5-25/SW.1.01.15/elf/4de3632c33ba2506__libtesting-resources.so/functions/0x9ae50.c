// 功能：通过过程链接表转发对 testing::internal::posix::FClose 的调用。
// 名称：FClose
// 地址：0x9ae50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::FClose(_IO_FILE *param_1)

{
  FClose(param_1);
  return;
}
