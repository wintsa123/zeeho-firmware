// 功能：交换两个值。
// 名称：swap<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>>
// 地址：0xc8cbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<std::__uniq_ptr_impl<std::__cxx11::string,
   std::default_delete<std::__cxx11::string > > > >,
   std::is_move_constructible<std::__uniq_ptr_impl<std::__cxx11::string,
   std::default_delete<std::__cxx11::string > > >,
   std::is_move_assignable<std::__uniq_ptr_impl<std::__cxx11::string,
   std::default_delete<std::__cxx11::string > > > >::value, void>::type
   std::swap<std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string > >
   >(std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string > >&,
   std::__uniq_ptr_impl<std::__cxx11::string, std::default_delete<std::__cxx11::string > >&) */

void std::swap<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>>
               (__uniq_ptr_impl *param_1,__uniq_ptr_impl *param_2)

{
  type *ptVar1;
  __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> a_Stack_c [4];

  ptVar1 = move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
                     (param_1);
  __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::__uniq_ptr_impl
            (a_Stack_c,(__uniq_ptr_impl *)ptVar1);
  ptVar1 = move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
                     (param_2);
  __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::operator=
            ((__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             param_1,(__uniq_ptr_impl *)ptVar1);
  ptVar1 = move<std::__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>&>
                     ((__uniq_ptr_impl *)a_Stack_c);
  __uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>>::operator=
            ((__uniq_ptr_impl<std::__cxx11::string,std::default_delete<std::__cxx11::string>> *)
             param_2,(__uniq_ptr_impl *)ptVar1);
  return;
}
