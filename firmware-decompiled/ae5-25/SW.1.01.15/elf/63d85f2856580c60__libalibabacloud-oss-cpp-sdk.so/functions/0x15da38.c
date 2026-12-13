// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
// 地址：0x15da38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
               (allocator *param_1,Method *param_2)

{
  allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
            (param_1,param_2);
  return;
}
