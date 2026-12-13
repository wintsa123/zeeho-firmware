// 功能：SetObjectTaggingRequest：设置 Tagging。
// 名称：setTagging
// 地址：0x210de8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetObjectTaggingRequest::setTagging(AlibabaCloud::OSS::Tagging const&) */

void __thiscall
AlibabaCloud::OSS::SetObjectTaggingRequest::setTagging
          (SetObjectTaggingRequest *this,Tagging *param_1)

{
  Tagging::operator=((Tagging *)(this + 0x90),param_1);
  return;
}
