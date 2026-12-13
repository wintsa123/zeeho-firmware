// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>,void>
// 地址：0xc2d50
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::InternalRunDeathTestFlag,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>
   >::unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>, void>() */

unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
* __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::unique_ptr<std::default_delete<testing::internal::InternalRunDeathTestFlag>,void>
          (unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
           *this)

{
  *(undefined4 *)this = 0;
  __uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
  ::__uniq_ptr_impl((__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                     *)this);
  return this;
}
