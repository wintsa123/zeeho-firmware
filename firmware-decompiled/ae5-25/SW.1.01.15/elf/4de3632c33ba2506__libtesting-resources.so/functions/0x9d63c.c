// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x9d63c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<ExactTestMemorySystem, std::default_delete<ExactTestMemorySystem>
   >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::get_deleter
          (unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::
          _M_deleter((__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>
                      *)this);
  return uVar1;
}
