// 功能：实现 _M_create_node<std::__cxx11::string>：初始化、分配或创建对象并建立所需关联；调用 _M_create_node<std::__cxx11::string >、std::allocator<std::__cxx11::string>>:: _M_create_node<std::__cxx11::string>、_M_get_node、_M_get_Node_allocator、__allocated_ptr。
// 名称：_M_create_node<std::__cxx11::string>
// 地址：0x1e5e88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_node<std::__cxx11::string >* std::__cxx11::list<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >::_M_create_node<std::__cxx11::string
   >(std::__cxx11::string&&) */

_List_node * __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_create_node<std::__cxx11::string>
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  _List_node *p_Var1;
  string *psVar2;
  string *psVar3;
  __allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>> a_Stack_20 [8];
  allocator *local_18;
  _List_node *local_14;

  local_14 = (_List_node *)
             _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_get_node
                       ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                        this);
  local_18 = (allocator *)
             _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Node_allocator
                       ((_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                        this);
  __allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>>::__allocated_ptr
            (a_Stack_20,local_18,local_14);
  psVar2 = (string *)
           _List_node<std::__cxx11::string>::_M_valptr((_List_node<std::__cxx11::string> *)local_14)
  ;
  psVar3 = forward<std::__cxx11::string>((type *)param_1);
  allocator_traits<std::allocator<std::_List_node<std::__cxx11::string>>>::
  construct<std::__cxx11::string,std::__cxx11::string>(local_18,psVar2,psVar3);
  __allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>>::operator=
            (a_Stack_20,(_func_decltype_nullptr *)0x0);
  p_Var1 = local_14;
  __allocated_ptr<std::allocator<std::_List_node<std::__cxx11::string>>>::~__allocated_ptr
            (a_Stack_20);
  return p_Var1;
}
