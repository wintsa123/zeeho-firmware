// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0xbec12
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::InternalRunDeathTestFlag,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> >::get() const */

undefined4 __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::get(unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
          ::_M_ptr((__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                    *)this);
  return uVar1;
}
