// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,void>
// 地址：0xc2db4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::DeathTestFactory,
   std::default_delete<testing::internal::DeathTestFactory>
   >::unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,
   void>(testing::internal::DeathTestFactory*) */

unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
* __thiscall
std::
unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::unique_ptr<std::default_delete<testing::internal::DeathTestFactory>,void>
          (unique_ptr<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
           *this,DeathTestFactory *param_1)

{
  __uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                     *)this,param_1);
  return this;
}
