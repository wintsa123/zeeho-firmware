// 功能：构造 list 对象。
// 名称：list
// 地址：0x1e7912
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::list(std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > > const&)
    */

list<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::list
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,list *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  allocator aaStack_18 [8];

  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_get_Node_allocator
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
  __gnu_cxx::
  __alloc_traits<std::allocator<std::_List_node<std::__cxx11::string>>,std::_List_node<std::__cxx11::string>>
  ::_S_select_on_copy(aaStack_18);
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_List_base
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
             aaStack_18);
  allocator<std::_List_node<std::__cxx11::string>>::~allocator
            ((allocator<std::_List_node<std::__cxx11::string>> *)aaStack_18);
  uVar1 = begin((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
  uVar2 = end((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
  _M_initialize_dispatch<std::_List_const_iterator<std::__cxx11::string>>(this,uVar1,uVar2);
  return this;
}
