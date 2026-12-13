// 功能：通过过程链接表转发对 std::make_shared 的调用。
// 名称：make_shared<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x15e4d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     make_shared<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
               (shared_ptr *param_1)

{
  make_shared<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            (param_1);
  return;
}
