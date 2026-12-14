// 功能：实现 _M_dec_size：检查条件或比较数据并返回判断结果；读写参数对象字段。
// 名称：_M_dec_size
// 地址：0x20c55a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_M_dec_size(unsigned int) */

void __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_M_dec_size(_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
            *this,uint param_1)

{
  *(uint *)(this + 8) = *(int *)(this + 8) - param_1;
  return;
}
