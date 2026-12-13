// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0xc40e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<testing::internal::DeathTestFactory,
   std::default_delete<testing::internal::DeathTestFactory> >::_M_ptr() const */

undefined4 __thiscall
std::
__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
::_M_ptr(__uniq_ptr_impl<testing::internal::DeathTestFactory,std::default_delete<testing::internal::DeathTestFactory>>
         *this)

{
  type *ptVar1;

  ptVar1 = get<0u,testing::internal::DeathTestFactory*,std::default_delete<testing::internal::DeathTestFactory>>
                     ((tuple *)this);
  return *(undefined4 *)ptVar1;
}
