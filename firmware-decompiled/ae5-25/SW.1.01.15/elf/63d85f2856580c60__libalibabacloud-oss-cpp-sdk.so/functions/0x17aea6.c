// 功能：SetBucketWebsiteRequest：设置 ErrorDocument。
// 名称：setErrorDocument
// 地址：0x17aea6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketWebsiteRequest::setErrorDocument(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::SetBucketWebsiteRequest::setErrorDocument
          (SetBucketWebsiteRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x90),param_1);
  this[0xa8] = (SetBucketWebsiteRequest)0x1;
  return;
}
