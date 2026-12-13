// 功能：通过过程链接表转发对 std::unique_ptr::get 的调用。
// 名称：get
// 地址：0x99b60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::get(unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
      *this)

{
  get(this);
  return;
}
