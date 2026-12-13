// 功能：构造 NoncurrentVersionExpiration 对象。
// 名称：NoncurrentVersionExpiration
// 地址：0x202dba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NoncurrentVersionExpiration::NoncurrentVersionExpiration(Aws::Utils::Xml::XmlNode
   const&) */

NoncurrentVersionExpiration * __thiscall
Aws::S3::Model::NoncurrentVersionExpiration::NoncurrentVersionExpiration
          (NoncurrentVersionExpiration *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (NoncurrentVersionExpiration)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (NoncurrentVersionExpiration)0x0;
  operator=(this,param_1);
  return this;
}
