// 功能：功能未能确认；可见对 _M_get_Node_allocator、_S_do_it 的调用。
// 名称：_M_check_equal_allocators
// 地址：0x1e5910
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_check_equal_allocators(std::__cxx11::list<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_check_equal_allocators
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,list *param_1)

{
  allocator *paVar1;
  allocator *paVar2;
  int iVar3;

  paVar1 = (allocator *)
           _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Node_allocator
                     ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this)
  ;
  paVar2 = (allocator *)
           _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Node_allocator
                     ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                      param_1);
  iVar3 = __alloc_neq<std::allocator<std::_List_node<std::__cxx11::string>>,true>::_S_do_it
                    (paVar1,paVar2);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
