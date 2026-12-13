// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<AlibabaCloud::OSS::HttpResponse>
// 地址：0x16eefc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<AlibabaCloud::OSS::HttpResponse>(allocator *param_1)

{
  allocator<AlibabaCloud::OSS::HttpResponse>(param_1);
  return;
}
