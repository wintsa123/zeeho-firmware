// 功能：实现 splice：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::CORSRule>>&>。
// 名称：splice
// 地址：0x20bfba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::splice(std::_List_const_iterator<AlibabaCloud::OSS::CORSRule>,
   std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule> >&)
    */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::splice
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          undefined4 param_2,list *param_3)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>&>
                     (param_3);
  splice(this,param_2,ptVar1);
  return;
}
