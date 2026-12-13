// 功能：构造 DeleteObjectVersionsResult 对象。
// 名称：DeleteObjectVersionsResult
// 地址：0x1958b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsResult::DeleteObjectVersionsResult(AlibabaCloud::OSS::DeleteObjectVersionsResult&&)
    */

DeleteObjectVersionsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsResult::DeleteObjectVersionsResult
          (DeleteObjectVersionsResult *this,DeleteObjectVersionsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__DeleteObjectVersionsResult_00272b6c;
  this[0x20] = param_1[0x20];
  std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  vector((vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
          *)(this + 0x24),(vector *)(param_1 + 0x24));
  return this;
}
