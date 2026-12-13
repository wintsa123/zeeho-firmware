// 功能：构造 GetBucketCorsResult 对象。
// 名称：GetBucketCorsResult
// 地址：0x1940b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsResult::GetBucketCorsResult(AlibabaCloud::OSS::GetBucketCorsResult&&)
    */

GetBucketCorsResult * __thiscall
AlibabaCloud::OSS::GetBucketCorsResult::GetBucketCorsResult
          (GetBucketCorsResult *this,GetBucketCorsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketCorsResult_00272c7c;
  std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::list
            ((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
             (this + 0x20),(list *)(param_1 + 0x20));
  return this;
}
