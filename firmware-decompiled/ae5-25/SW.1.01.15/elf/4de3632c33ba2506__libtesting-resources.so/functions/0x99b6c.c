// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>,true>
// 地址：0x99b6c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::
tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>,true>
          (tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
           *this)

{
  tuple<testing::internal::InternalRunDeathTestFlag*,std::default_delete<testing::internal::InternalRunDeathTestFlag>,true>
            (this);
  return;
}
