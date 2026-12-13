// 功能：list：移除指定元素。
// 名称：erase
// 地址：0x20beba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::erase(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>) */

undefined4 __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::erase
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *local_18;
  list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *local_14;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = this;
  _List_iterator<AlibabaCloud::OSS::CORSRule>::_List_iterator
            ((_List_iterator<AlibabaCloud::OSS::CORSRule> *)&local_c,(_List_node_base *)*param_2);
  uVar1 = _List_const_iterator<AlibabaCloud::OSS::CORSRule>::_M_const_cast
                    ((_List_const_iterator<AlibabaCloud::OSS::CORSRule> *)&local_18);
  _M_erase(local_14,uVar1);
  return local_c;
}
