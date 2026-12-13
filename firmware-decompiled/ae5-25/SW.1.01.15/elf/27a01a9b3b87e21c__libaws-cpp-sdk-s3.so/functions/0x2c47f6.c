// 功能：构造 DeleteObjectTaggingResult 对象。
// 名称：DeleteObjectTaggingResult
// 地址：0x2c47f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteObjectTaggingResult::DeleteObjectTaggingResult(Aws::S3::Model::DeleteObjectTaggingResult&&)
    */

DeleteObjectTaggingResult * __thiscall
Aws::S3::Model::DeleteObjectTaggingResult::DeleteObjectTaggingResult
          (DeleteObjectTaggingResult *this,DeleteObjectTaggingResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  return this;
}
