// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::HttpResponse>
// 地址：0x1d8638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>
   >::destroy<AlibabaCloud::OSS::HttpResponse>(std::allocator<AlibabaCloud::OSS::HttpResponse>&,
   AlibabaCloud::OSS::HttpResponse*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>>::
     destroy<AlibabaCloud::OSS::HttpResponse>(allocator *param_1,HttpResponse *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpResponse>::
  destroy<AlibabaCloud::OSS::HttpResponse>
            ((new_allocator<AlibabaCloud::OSS::HttpResponse> *)param_1,param_2);
  return;
}
