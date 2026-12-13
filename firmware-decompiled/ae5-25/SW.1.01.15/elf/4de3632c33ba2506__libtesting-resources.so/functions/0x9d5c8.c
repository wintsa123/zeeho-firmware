// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x9d5c8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<ExactTestMemorySystem, std::default_delete<ExactTestMemorySystem>
   >::~unique_ptr() */

unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> * __thiscall
std::unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::~unique_ptr
          (unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> *this)

{
  ExactTestMemorySystem **ppEVar1;
  default_delete<ExactTestMemorySystem> *this_00;
  type *ptVar2;

  ppEVar1 = (ExactTestMemorySystem **)
            __uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::
            _M_ptr((__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>
                    *)this);
  if (*ppEVar1 != (ExactTestMemorySystem *)0x0) {
    this_00 = (default_delete<ExactTestMemorySystem> *)get_deleter(this);
    ptVar2 = move<ExactTestMemorySystem*&>(ppEVar1);
    default_delete<ExactTestMemorySystem>::operator()(this_00,*(ExactTestMemorySystem **)ptVar2);
  }
  *ppEVar1 = (ExactTestMemorySystem *)0x0;
  return this;
}
