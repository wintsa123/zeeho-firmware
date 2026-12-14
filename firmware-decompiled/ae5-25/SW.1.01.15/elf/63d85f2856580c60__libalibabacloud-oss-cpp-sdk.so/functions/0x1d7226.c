// 功能：实现 allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,s…：初始化、分配或创建对象并建立所需关联；调用 std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&>、std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>。
// 名称：allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d7226
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::HttpResponse>
   std::allocate_shared<AlibabaCloud::OSS::HttpResponse,
   std::allocator<AlibabaCloud::OSS::HttpResponse>, std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&>(std::allocator<AlibabaCloud::OSS::HttpResponse> const&,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

allocator *
std::
allocate_shared<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (allocator *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  type *in_r2;

  psVar1 = forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>(in_r2);
  shared_ptr<AlibabaCloud::OSS::HttpResponse>::
  shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            ((shared_ptr<AlibabaCloud::OSS::HttpResponse> *)param_1,param_2,psVar1);
  return param_1;
}
