// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d83b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::construct<AlibabaCloud::OSS::HttpResponse,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&>(AlibabaCloud::OSS::HttpResponse*,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::
construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (new_allocator<AlibabaCloud::OSS::HttpResponse> *this,HttpResponse *param_1,
          shared_ptr *param_2)

{
  shared_ptr *psVar1;
  HttpResponse *this_00;

  psVar1 = std::forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>((type *)param_2);
  this_00 = operator_new(0x48,param_1);
  AlibabaCloud::OSS::HttpResponse::HttpResponse(this_00,psVar1);
  return;
}
