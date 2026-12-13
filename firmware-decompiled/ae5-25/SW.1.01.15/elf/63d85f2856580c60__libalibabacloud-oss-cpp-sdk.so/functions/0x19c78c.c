// 功能：析构 DeleteObjectVersionsResult 对象。
// 名称：~DeleteObjectVersionsResult
// 地址：0x19c78c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsResult::~DeleteObjectVersionsResult() */

DeleteObjectVersionsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsResult::~DeleteObjectVersionsResult
          (DeleteObjectVersionsResult *this)

{
  *(undefined ***)this = &PTR__DeleteObjectVersionsResult_00272b6c;
  std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  ~vector((vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
           *)(this + 0x24));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
