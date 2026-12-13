// 功能：构造 AccessControlPolicy 对象。
// 名称：AccessControlPolicy
// 地址：0x1cb53a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AccessControlPolicy::AccessControlPolicy(Aws::Utils::Xml::XmlNode const&) */

AccessControlPolicy * __thiscall
Aws::S3::Model::AccessControlPolicy::AccessControlPolicy(AccessControlPolicy *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::vector
            ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)this);
  this[0xc] = (AccessControlPolicy)0x0;
  Owner::Owner((Owner *)(this + 0x10));
  this[0x48] = (AccessControlPolicy)0x0;
  operator=(this,param_1);
  return this;
}
