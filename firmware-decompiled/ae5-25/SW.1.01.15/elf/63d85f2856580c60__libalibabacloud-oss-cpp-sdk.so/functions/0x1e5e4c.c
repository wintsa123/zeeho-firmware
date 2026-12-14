// 功能：实现 _M_insert<std::__cxx11::string>：设置、写入或发送数据；调用 std::allocator<std::__cxx11::string > >::_M_insert<std::__cxx11::string >、std::allocator<std::__cxx11::string>>:: _M_insert<std::__cxx11::string>、_M_create_node<std::__cxx11::string>、std::__detail::_List_node…
// 名称：_M_insert<std::__cxx11::string>
// 地址：0x1e5e4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_insert<std::__cxx11::string >(std::_List_iterator<std::__cxx11::string >,
   std::__cxx11::string&&) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_insert<std::__cxx11::string>
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,undefined4 param_2,
          type *param_3)

{
  string *psVar1;
  _List_node *p_Var2;

  psVar1 = forward<std::__cxx11::string>(param_3);
  p_Var2 = _M_create_node<std::__cxx11::string>(this,psVar1);
  std::__detail::_List_node_base::_M_hook((_List_node_base *)p_Var2);
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_inc_size
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,1);
  return;
}
