// 功能：通过过程链接表转发对 testing::internal::FilePath::c_str 的调用。
// 名称：c_str
// 地址：0x9c5d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::FilePath::c_str(void)

{
  c_str();
  return;
}
