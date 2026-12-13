// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0xbec2c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::DeathTestFactory,
   std::default_delete<testing::internal::DeathTestFactory> >::get() const */

undefined4 __thiscall
std::
unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::get(unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
          ::_M_ptr((__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                    *)this);
  return uVar1;
}
