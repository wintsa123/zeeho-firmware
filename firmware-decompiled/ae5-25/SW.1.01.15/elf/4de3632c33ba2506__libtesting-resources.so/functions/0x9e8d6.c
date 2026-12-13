// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x9e8d6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string > >::_M_ptr()
   const */

undefined4 __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::_M_ptr
          (__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,std::__cxx11::string*,std::default_delete<std::__cxx11::string>>((tuple *)this);
  return *(undefined4 *)ptVar1;
}
