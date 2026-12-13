// 功能：构造 DeleteBucketRequest 对象。
// 名称：DeleteBucketRequest
// 地址：0x17af54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketRequest::DeleteBucketRequest(std::__cxx11::string const&) */

DeleteBucketRequest * __thiscall
AlibabaCloud::OSS::DeleteBucketRequest::DeleteBucketRequest
          (DeleteBucketRequest *this,string *param_1)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__DeleteBucketRequest_00272804;
  return this;
}
