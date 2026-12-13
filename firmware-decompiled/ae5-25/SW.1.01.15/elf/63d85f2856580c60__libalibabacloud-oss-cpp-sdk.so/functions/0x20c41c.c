// 功能：功能未能确认；可见对 empty、_M_check_equal_allocators 的调用。
// 名称：splice
// 地址：0x20c41c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::splice(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule> >&&)
    */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::splice
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          undefined4 param_2,
          list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *param_3)

{
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this_00;
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_18;
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *local_14;

  local_18 = param_2;
  local_14 = this;
  cVar1 = empty(param_3);
  if (cVar1 != '\x01') {
    _M_check_equal_allocators(local_14,(list *)param_3);
    uVar2 = _List_const_iterator<AlibabaCloud::OSS::CORSRule>::_M_const_cast
                      ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_18);
    uVar3 = begin(param_3);
    uVar4 = end(param_3);
    _M_transfer(local_14,uVar2,uVar3,uVar4);
    this_00 = local_14;
    uVar5 = _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
            _M_get_size((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                         *)param_3);
    _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::_M_inc_size
              ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                *)this_00,uVar5);
    _List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::_M_set_size
              ((_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
                *)param_3,0);
  }
  return;
}
