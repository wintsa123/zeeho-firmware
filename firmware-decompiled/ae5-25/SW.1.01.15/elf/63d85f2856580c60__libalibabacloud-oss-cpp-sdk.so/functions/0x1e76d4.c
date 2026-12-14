// 功能：实现 _M_create_node<AlibabaCloud::OSS::CORSRule_const&>：初始化、分配或创建对象并建立所需关联；调用 _M_create_node<AlibabaCloud::OSS::CORSRule const&>、_M_get_node、_M_get_Node_allocator、__allocated_ptr、_M_valptr。
// 名称：_M_create_node<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x1e76d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_node<AlibabaCloud::OSS::CORSRule>* std::__cxx11::list<AlibabaCloud::OSS::CORSRule,
   std::allocator<AlibabaCloud::OSS::CORSRule> >::_M_create_node<AlibabaCloud::OSS::CORSRule
   const&>(AlibabaCloud::OSS::CORSRule const&) */

_List_node * __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_create_node<AlibabaCloud::OSS::CORSRule_const&>
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          CORSRule *param_1)

{
  _List_node *p_Var1;
  CORSRule *pCVar2;
  CORSRule *pCVar3;
  __allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>> a_Stack_20 [8];
  allocator *local_18;
  _List_node *local_14;

  local_14 = (_List_node *)
             _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
             _M_get_node((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                          *)this);
  local_18 = (allocator *)
             _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
             _M_get_Node_allocator
                       ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                         *)this);
  __allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::__allocated_ptr
            (a_Stack_20,local_18,local_14);
  pCVar2 = (CORSRule *)
           _List_node<AlibabaCloud::OSS::CORSRule>::_M_valptr
                     ((_List_node<AlibabaCloud::OSS::CORSRule> *)local_14);
  pCVar3 = forward<AlibabaCloud::OSS::CORSRule_const&>((type *)param_1);
  allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::
  construct<AlibabaCloud::OSS::CORSRule,AlibabaCloud::OSS::CORSRule_const&>(local_18,pCVar2,pCVar3);
  __allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::operator=
            (a_Stack_20,(_func_decltype_nullptr *)0x0);
  p_Var1 = local_14;
  __allocated_ptr<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::~__allocated_ptr
            (a_Stack_20);
  return p_Var1;
}
