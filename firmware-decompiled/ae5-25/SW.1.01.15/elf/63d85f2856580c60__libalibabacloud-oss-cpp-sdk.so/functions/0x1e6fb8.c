// 功能：构造 GetBucketCorsResult 对象。
// 名称：GetBucketCorsResult
// 地址：0x1e6fb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsResult::GetBucketCorsResult() */

GetBucketCorsResult * __thiscall
AlibabaCloud::OSS::GetBucketCorsResult::GetBucketCorsResult(GetBucketCorsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketCorsResult_00272c7c;
  std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::list
            ((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             (this + 0x20));
  return this;
}
