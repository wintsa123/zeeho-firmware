// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x16bb78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>>::
     construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
               (allocator *param_1,HttpResponse *param_2,shared_ptr *param_3)

{
  construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            (param_1,param_2,param_3);
  return;
}
