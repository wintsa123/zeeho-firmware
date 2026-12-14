// 功能：实现 _M_check_equal_allocators：中止执行流程或报告断言失败；调用 _M_get_Node_allocator、_S_do_it、abort，根据条件分支处理。
// 名称：_M_check_equal_allocators
// 地址：0x20c600
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_check_equal_allocators(std::__cxx11::list<AlibabaCloud::OSS::CORSRule,
   std::allocator<AlibabaCloud::OSS::CORSRule> >&) */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_check_equal_allocators
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          list *param_1)

{
  allocator *paVar1;
  allocator *paVar2;
  int iVar3;

  paVar1 = (allocator *)
           _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
           _M_get_Node_allocator
                     ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                       *)this);
  paVar2 = (allocator *)
           _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
           _M_get_Node_allocator
                     ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                       *)param_1);
  iVar3 = __alloc_neq<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>,true>::_S_do_it
                    (paVar1,paVar2);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
