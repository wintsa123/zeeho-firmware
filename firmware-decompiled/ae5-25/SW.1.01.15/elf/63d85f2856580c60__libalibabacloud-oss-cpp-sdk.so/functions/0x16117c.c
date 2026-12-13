// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::HttpRequest>
// 地址：0x16117c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::destroy<AlibabaCloud::OSS::HttpRequest>
          (new_allocator<AlibabaCloud::OSS::HttpRequest> *this,HttpRequest *param_1)

{
  destroy<AlibabaCloud::OSS::HttpRequest>(this,param_1);
  return;
}
