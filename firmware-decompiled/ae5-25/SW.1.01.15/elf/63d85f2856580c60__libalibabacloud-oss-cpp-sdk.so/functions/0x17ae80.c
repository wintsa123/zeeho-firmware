// 功能：SetBucketWebsiteRequest：设置 IndexDocument。
// 名称：setIndexDocument
// 地址：0x17ae80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketWebsiteRequest::setIndexDocument(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::SetBucketWebsiteRequest::setIndexDocument
          (SetBucketWebsiteRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x74),param_1);
  this[0x8c] = (SetBucketWebsiteRequest)0x1;
  return;
}
