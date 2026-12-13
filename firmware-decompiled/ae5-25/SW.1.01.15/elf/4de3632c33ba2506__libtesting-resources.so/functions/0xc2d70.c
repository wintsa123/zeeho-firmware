// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0xc2d70
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::InternalRunDeathTestFlag,
   std::default_delete<testing::internal::InternalRunDeathTestFlag> >::~unique_ptr() */

unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
* __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::~unique_ptr(unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
              *this)

{
  InternalRunDeathTestFlag **ppIVar1;
  default_delete<testing::internal::InternalRunDeathTestFlag> *this_00;
  type *ptVar2;

  ppIVar1 = (InternalRunDeathTestFlag **)
            __uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
            ::_M_ptr((__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                      *)this);
  if (*ppIVar1 != (InternalRunDeathTestFlag *)0x0) {
    this_00 = (default_delete<testing::internal::InternalRunDeathTestFlag> *)get_deleter(this);
    ptVar2 = move<testing::internal::InternalRunDeathTestFlag*&>(ppIVar1);
    default_delete<testing::internal::InternalRunDeathTestFlag>::operator()
              (this_00,*(InternalRunDeathTestFlag **)ptVar2);
  }
  *ppIVar1 = (InternalRunDeathTestFlag *)0x0;
  return this;
}
