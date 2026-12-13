// 功能：构造 GetObjectAclResult 对象。
// 名称：GetObjectAclResult
// 地址：0x2ca5ea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclResult::GetObjectAclResult(Aws::S3::Model::GetObjectAclResult&&) */

GetObjectAclResult * __thiscall
Aws::S3::Model::GetObjectAclResult::GetObjectAclResult
          (GetObjectAclResult *this,GetObjectAclResult *param_1)

{
  Owner::Owner((Owner *)this,(Owner *)param_1);
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x38),
             (vector *)(param_1 + 0x38));
  *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  return this;
}
