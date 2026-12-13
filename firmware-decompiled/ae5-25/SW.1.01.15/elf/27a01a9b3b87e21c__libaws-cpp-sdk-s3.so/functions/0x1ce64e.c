// 功能：构造 CORSRule 对象。
// 名称：CORSRule
// 地址：0x1ce64e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSRule::CORSRule(Aws::Utils::Xml::XmlNode const&) */

CORSRule * __thiscall Aws::S3::Model::CORSRule::CORSRule(CORSRule *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (CORSRule)0x0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x1c));
  this[0x28] = (CORSRule)0x0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x2c));
  this[0x38] = (CORSRule)0x0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x3c));
  this[0x48] = (CORSRule)0x0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x4c));
  this[0x58] = (CORSRule)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  this[0x60] = (CORSRule)0x0;
  operator=(this,param_1);
  return this;
}
