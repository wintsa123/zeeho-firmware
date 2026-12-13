// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x167e6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
               (allocator *param_1,shared_ptr *param_2)

{
  allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            (param_1,param_2);
  return;
}
