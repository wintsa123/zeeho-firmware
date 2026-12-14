// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 _M_dec_size、std::__detail::_List_node_base::_M_unhook、_M_get_Node_allocator、_M_valptr、std::_List_node<std::__cxx11::string>>>:: destroy<std::__cxx11::string>。
// 名称：_M_erase
// 地址：0x1e56cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_erase(std::_List_iterator<std::__cxx11::string >) */

void __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_erase
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          _List_node<std::__cxx11::string> *param_2)

{
  allocator *paVar1;
  string *psVar2;

  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_dec_size
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,1);
  std::__detail::_List_node_base::_M_unhook();
  paVar1 = (allocator *)
           _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
           _M_get_Node_allocator
                     ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this)
  ;
  psVar2 = (string *)_List_node<std::__cxx11::string>::_M_valptr(param_2);
  allocator_traits<std::allocator<std::_List_node<std::__cxx11::string>>>::
  destroy<std::__cxx11::string>(paVar1,psVar2);
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_put_node
            ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
             (_List_node *)param_2);
  return;
}
