// 功能：返回 unique_ptr<stringstream> 的删除器引用。
// 名称：_M_deleter
// 地址：0x9ec1e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::stringstream, std::default_delete<std::__cxx11::stringstream >
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
_M_deleter(__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
           *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__cxx11::stringstream*,std::default_delete<std::__cxx11::stringstream>>
                     ((tuple *)this);
  return ptVar1;
}
