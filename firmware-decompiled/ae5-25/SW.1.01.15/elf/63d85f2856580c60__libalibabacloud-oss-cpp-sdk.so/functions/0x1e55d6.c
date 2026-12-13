// 功能：构造 list 对象。
// 名称：list<std::_List_const_iterator<std::__cxx11::string>,void>
// 地址：0x1e55d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::list<std::_List_const_iterator<std::__cxx11::string >,
   void>(std::_List_const_iterator<std::__cxx11::string >,
   std::_List_const_iterator<std::__cxx11::string >, std::allocator<std::__cxx11::string > const&)
    */

_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
list<std::_List_const_iterator<std::__cxx11::string>,void>
          (_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1,
          undefined4 param_2,undefined4 param_3)

{
  allocator aaStack_18 [8];

  allocator<std::_List_node<std::__cxx11::string>>::allocator<std::__cxx11::string>(aaStack_18);
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_List_base
            (param_1,aaStack_18);
  allocator<std::_List_node<std::__cxx11::string>>::~allocator
            ((allocator<std::_List_node<std::__cxx11::string>> *)aaStack_18);
  _M_initialize_dispatch<std::_List_const_iterator<std::__cxx11::string>>(param_1,param_2,param_3);
  return param_1;
}
