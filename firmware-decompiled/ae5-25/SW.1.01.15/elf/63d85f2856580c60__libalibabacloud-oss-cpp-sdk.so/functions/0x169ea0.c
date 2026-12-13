// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
// 地址：0x169ea0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::
construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
          (new_allocator<AlibabaCloud::OSS::HttpRequest> *this,HttpRequest *param_1,Method *param_2)

{
  construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>(this,param_1,param_2);
  return;
}
