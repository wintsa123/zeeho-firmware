// 功能：std::unique_ptr<InternalRunDeathTestFlag> 的 reset：交换新指针并在旧指针非空时用 default_delete 释放。
// 名称：reset
// 地址：0xbebca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::InternalRunDeathTestFlag,
   std::default_delete<testing::internal::InternalRunDeathTestFlag>
   >::reset(testing::internal::InternalRunDeathTestFlag*) */

void __thiscall
std::
unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
::reset(unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
        *this,InternalRunDeathTestFlag *param_1)

{
  InternalRunDeathTestFlag **ppIVar1;
  default_delete<testing::internal::InternalRunDeathTestFlag> *this_00;
  type *ptVar2;
  InternalRunDeathTestFlag *local_18;
  unique_ptr<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
  *local_14;

  local_18 = param_1;
  local_14 = this;
  ppIVar1 = (InternalRunDeathTestFlag **)
            __uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
            ::_M_ptr((__uniq_ptr_impl<testing::internal::InternalRunDeathTestFlag,std::default_delete<testing::internal::InternalRunDeathTestFlag>>
                      *)this);
  swap<testing::internal::InternalRunDeathTestFlag*>(ppIVar1,&local_18);
  if (local_18 != (InternalRunDeathTestFlag *)0x0) {
    this_00 = (default_delete<testing::internal::InternalRunDeathTestFlag> *)get_deleter(local_14);
    ptVar2 = move<testing::internal::InternalRunDeathTestFlag*&>(&local_18);
    default_delete<testing::internal::InternalRunDeathTestFlag>::operator()
              (this_00,*(InternalRunDeathTestFlag **)ptVar2);
  }
  return;
}
