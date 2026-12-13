// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x9d60c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<ExactTestMemorySystem, std::default_delete<ExactTestMemorySystem>
   >::_M_ptr() */

type * __thiscall
std::__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>::_M_ptr
          (__uniq_ptr_impl<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,ExactTestMemorySystem*,std::default_delete<ExactTestMemorySystem>>((tuple *)this);
  return ptVar1;
}
