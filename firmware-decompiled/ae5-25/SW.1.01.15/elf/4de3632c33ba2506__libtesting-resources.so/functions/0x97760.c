// 功能：通过过程链接表转发对 testing::internal::GetTypeId 的调用。
// 名称：GetTypeId<testing::Test>
// 地址：0x97760
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * testing::internal::GetTypeId<testing::Test>(void)

{
  void *pvVar1;

  pvVar1 = GetTypeId<testing::Test>();
  return pvVar1;
}
