// 功能：返回 testing::Test 的静态类型标识。
// 名称：GetTestTypeId
// 地址：0xa7808
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetTestTypeId() */

void * testing::internal::GetTestTypeId(void)

{
  void *pvVar1;

  pvVar1 = GetTypeId<testing::Test>();
  return pvVar1;
}
