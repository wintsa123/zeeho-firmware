// 功能：构造 DeleteObjectResult 对象。
// 名称：DeleteObjectResult
// 地址：0x195624
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult(AlibabaCloud::OSS::DeleteObjectResult&&)
    */

DeleteObjectResult * __thiscall
AlibabaCloud::OSS::DeleteObjectResult::DeleteObjectResult
          (DeleteObjectResult *this,DeleteObjectResult *param_1)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this,(OssObjectResult *)param_1);
  *(undefined ***)this = &PTR__DeleteObjectResult_00272b8c;
  this[0x38] = param_1[0x38];
  return this;
}
