// 功能：构造 IntelligentTieringConfiguration 对象。
// 名称：IntelligentTieringConfiguration
// 地址：0x1f3608
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringConfiguration::IntelligentTieringConfiguration(Aws::Utils::Xml::XmlNode
   const&) */

IntelligentTieringConfiguration * __thiscall
Aws::S3::Model::IntelligentTieringConfiguration::IntelligentTieringConfiguration
          (IntelligentTieringConfiguration *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (IntelligentTieringConfiguration)0x0;
  IntelligentTieringFilter::IntelligentTieringFilter((IntelligentTieringFilter *)(this + 0x1c));
  this[0xa4] = (IntelligentTieringConfiguration)0x0;
  *(undefined4 *)(this + 0xa8) = 0;
  this[0xac] = (IntelligentTieringConfiguration)0x0;
  std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::vector
            ((vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)
             (this + 0xb0));
  this[0xbc] = (IntelligentTieringConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
