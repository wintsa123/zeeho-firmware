// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0xc7fe2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::DeathTestFactory,
   std::default_delete<testing::internal::DeathTestFactory>
   >::__uniq_ptr_impl(testing::internal::DeathTestFactory*) */

__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
* __thiscall
std::
__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::__uniq_ptr_impl(__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
                  *this,DeathTestFactory *param_1)

{
  undefined4 *puVar1;

  tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
  ::
  tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>,true>
            ((tuple<testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
              *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
