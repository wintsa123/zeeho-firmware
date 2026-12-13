// 功能：SetBucketCorsRequest：添加 CORSRule。
// 名称：addCORSRule
// 地址：0x20ac8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::addCORSRule(AlibabaCloud::OSS::CORSRule const&) */

void __thiscall
AlibabaCloud::OSS::SetBucketCorsRequest::addCORSRule(SetBucketCorsRequest *this,CORSRule *param_1)

{
  std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
  push_back((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
            (this + 0x74),param_1);
  return;
}
