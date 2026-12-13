// 功能：构造 DeleteObjectTaggingResult 对象。
// 名称：DeleteObjectTaggingResult
// 地址：0x196230
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectTaggingResult::DeleteObjectTaggingResult(AlibabaCloud::OSS::DeleteObjectTaggingResult&&)
    */

DeleteObjectTaggingResult * __thiscall
AlibabaCloud::OSS::DeleteObjectTaggingResult::DeleteObjectTaggingResult
          (DeleteObjectTaggingResult *this,DeleteObjectTaggingResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__DeleteObjectTaggingResult_00272abc;
  return this;
}
