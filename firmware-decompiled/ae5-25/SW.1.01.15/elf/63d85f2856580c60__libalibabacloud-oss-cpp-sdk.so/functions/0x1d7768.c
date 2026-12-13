// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d7768
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::HttpResponse> >,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

shared_ptr<AlibabaCloud::OSS::HttpResponse> * __thiscall
std::shared_ptr<AlibabaCloud::OSS::HttpResponse>::
shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (shared_ptr<AlibabaCloud::OSS::HttpResponse> *this,undefined4 param_2,type *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>(param_3);
  __shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            ((__shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2,psVar1);
  return this;
}
