// 功能：SetBucketTaggingRequest：设置 Tagging。
// 名称：setTagging
// 地址：0x20fda4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketTaggingRequest::setTagging(AlibabaCloud::OSS::Tagging const&) */

void __thiscall
AlibabaCloud::OSS::SetBucketTaggingRequest::setTagging
          (SetBucketTaggingRequest *this,Tagging *param_1)

{
  Tagging::operator=((Tagging *)(this + 0x74),param_1);
  return;
}
