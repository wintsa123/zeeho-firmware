// 功能：实现 _M_insert<AlibabaCloud::OSS::CORSRule_const&>：设置、写入或发送数据；调用 _M_insert<AlibabaCloud::OSS::CORSRule const&>、_M_create_node<AlibabaCloud::OSS::CORSRule_const&>、std::__detail::_List_node_base::_M_hook、_M_inc_size。
// 名称：_M_insert<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x1e764e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_insert<AlibabaCloud::OSS::CORSRule
   const&>(std::_List_iterator<AlibabaCloud::OSS::CORSRule>, AlibabaCloud::OSS::CORSRule const&) */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_insert<AlibabaCloud::OSS::CORSRule_const&>
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          undefined4 param_2,type *param_3)

{
  CORSRule *pCVar1;
  _List_node *p_Var2;

  pCVar1 = forward<AlibabaCloud::OSS::CORSRule_const&>(param_3);
  p_Var2 = _M_create_node<AlibabaCloud::OSS::CORSRule_const&>(this,pCVar1);
  std::__detail::_List_node_base::_M_hook((_List_node_base *)p_Var2);
  _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::_M_inc_size
            ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             this,1);
  return;
}
