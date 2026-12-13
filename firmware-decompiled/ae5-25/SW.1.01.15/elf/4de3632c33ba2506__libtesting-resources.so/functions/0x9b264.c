// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,void>
// 地址：0x9b264
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,void>
          (unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
           *this,DeathTestFactory *param_1)

{
  unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,void>(this,param_1);
  return;
}
