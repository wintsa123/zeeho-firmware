// 功能：通过过程链接表转发对 testing::internal::GetTestTypeId 的调用。
// 名称：GetTestTypeId
// 地址：0x9707c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::GetTestTypeId(void)

{
  GetTestTypeId();
  return;
}
