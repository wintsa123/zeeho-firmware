// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d8274
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>
   >::construct<AlibabaCloud::OSS::HttpResponse, std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&>(std::allocator<AlibabaCloud::OSS::HttpResponse>&, AlibabaCloud::OSS::HttpResponse*,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>>::
     construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
               (allocator *param_1,HttpResponse *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::
  construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            ((new_allocator<AlibabaCloud::OSS::HttpResponse> *)param_1,param_2,psVar1);
  return;
}
