// 功能：返回 unique_ptr<ExactTestMemorySystem> 的删除器引用。
// 名称：_M_deleter
// 地址：0x9d740
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<ExactTestMemorySystem, std::default_delete<ExactTestMemorySystem>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::_M_deleter
          (__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>((tuple *)this);
  return ptVar1;
}
