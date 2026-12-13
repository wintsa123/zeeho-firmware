// 功能：DeleteBucketTaggingRequest：设置 Tagging。
// 名称：setTagging
// 地址：0x1e0a88
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteBucketTaggingRequest::setTagging(AlibabaCloud::OSS::Tagging const&) */

void __thiscall
AlibabaCloud::OSS::DeleteBucketTaggingRequest::setTagging
          (DeleteBucketTaggingRequest *this,Tagging *param_1)

{
  Tagging::operator=((Tagging *)(this + 0x74),param_1);
  return;
}
