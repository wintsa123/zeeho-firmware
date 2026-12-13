// 功能：构造 GetObjectAclResult 对象。
// 名称：GetObjectAclResult
// 地址：0x1e88c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAclResult::GetObjectAclResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetObjectAclResult * __thiscall
Aws::S3::Model::GetObjectAclResult::GetObjectAclResult
          (GetObjectAclResult *this,AmazonWebServiceResult *param_1)

{
  Owner::Owner((Owner *)this);
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)(this + 0x38));
  *(undefined4 *)(this + 0x44) = 0;
  std::__cxx11::string::string((string *)(this + 0x48));
  operator=(this,param_1);
  return this;
}
