// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
// 地址：0x192f12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::HttpRequest> std::make_shared<AlibabaCloud::OSS::HttpRequest,
   AlibabaCloud::OSS::Http::Method&>(AlibabaCloud::OSS::Http::Method&) */

Method * std::make_shared<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
                   (Method *param_1)

{
  type *in_r1;
  allocator<AlibabaCloud::OSS::HttpRequest> aaStack_c [4];

  allocator<AlibabaCloud::OSS::HttpRequest>::allocator(aaStack_c);
  forward<AlibabaCloud::OSS::Http::Method&>(in_r1);
  allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
            ((allocator *)param_1,aaStack_c);
  allocator<AlibabaCloud::OSS::HttpRequest>::~allocator(aaStack_c);
  return param_1;
}
