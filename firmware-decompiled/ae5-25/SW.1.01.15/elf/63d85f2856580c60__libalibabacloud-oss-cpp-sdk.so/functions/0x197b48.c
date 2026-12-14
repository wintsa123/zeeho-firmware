// 功能：实现 allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,Ali…：初始化、分配或创建对象并建立所需关联；对传入参数执行基本运算并返回结果。
// 名称：allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
// 地址：0x197b48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   std::allocate_shared<AlibabaCloud::OSS::HttpRequest,
   std::allocator<AlibabaCloud::OSS::HttpRequest>,
   AlibabaCloud::OSS::Http::Method&>(std::allocator<AlibabaCloud::OSS::HttpRequest> const&,
   AlibabaCloud::OSS::Http::Method&) */

allocator *
std::
allocate_shared<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
          (allocator *param_1,Method *param_2)

{
  Method *pMVar1;
  type *in_r2;

  pMVar1 = forward<AlibabaCloud::OSS::Http::Method&>(in_r2);
  shared_ptr<AlibabaCloud::OSS::HttpRequest>::
  shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
            ((shared_ptr<AlibabaCloud::OSS::HttpRequest> *)param_1,param_2,pMVar1);
  return param_1;
}
