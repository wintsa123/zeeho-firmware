// 功能：析构 SimpleRSAEncryptionMaterials 对象。
// 名称：~SimpleRSAEncryptionMaterials
// 地址：0x1ab240
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::~SimpleRSAEncryptionMaterials() */

SimpleRSAEncryptionMaterials * __thiscall
AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::~SimpleRSAEncryptionMaterials
          (SimpleRSAEncryptionMaterials *this)

{
  *(undefined ***)this = &PTR__SimpleRSAEncryptionMaterials_002732c4;
  std::
  vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
  ::~vector((vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
             *)(this + 0x34));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x1c));
  std::__cxx11::string::~string((string *)(this + 4));
  EncryptionMaterials::~EncryptionMaterials((EncryptionMaterials *)this);
  return this;
}
