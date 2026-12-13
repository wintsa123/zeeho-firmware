// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
// 地址：0x19907e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::HttpRequest>::shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,
   AlibabaCloud::OSS::Http::Method&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::HttpRequest>
   >, AlibabaCloud::OSS::Http::Method&) */

shared_ptr<AlibabaCloud::OSS::HttpRequest> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::HttpRequest>::
shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
          (shared_ptr<AlibabaCloud::OSS::HttpRequest> *this,undefined4 param_2,type *param_3)

{
  Method *pMVar1;

  pMVar1 = forward<AlibabaCloud::OSS::Http::Method&>(param_3);
  __shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
            ((__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)this,param_2
             ,pMVar1);
  return this;
}
