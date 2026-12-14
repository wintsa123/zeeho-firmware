// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 _M_valptr、_M_get_Node_allocator、destroy<AlibabaCloud::OSS::CORSRule>、_M_put_node，包含循环遍历。
// 名称：_M_clear
// 地址：0x17e004
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_clear(_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this)

{
  CORSRule *pCVar1;
  allocator *paVar2;
  _List_node<AlibabaCloud::OSS::CORSRule> *p_Var3;
  _List_node<AlibabaCloud::OSS::CORSRule> *local_c;

  local_c = *(_List_node<AlibabaCloud::OSS::CORSRule> **)this;
  while (local_c != (_List_node<AlibabaCloud::OSS::CORSRule> *)this) {
    p_Var3 = *(_List_node<AlibabaCloud::OSS::CORSRule> **)local_c;
    pCVar1 = (CORSRule *)_List_node<AlibabaCloud::OSS::CORSRule>::_M_valptr(local_c);
    paVar2 = (allocator *)_M_get_Node_allocator(this);
    allocator_traits<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>>::
    destroy<AlibabaCloud::OSS::CORSRule>(paVar2,pCVar1);
    _M_put_node(this,(_List_node *)local_c);
    local_c = p_Var3;
  }
  return;
}
