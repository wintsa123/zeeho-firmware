// 功能：构造 SimpleRSAEncryptionMaterials 对象。
// 名称：SimpleRSAEncryptionMaterials
// 地址：0x1ab1a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::SimpleRSAEncryptionMaterials(std::__cxx11::string
   const&, std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

SimpleRSAEncryptionMaterials * __thiscall
AlibabaCloud::OSS::SimpleRSAEncryptionMaterials::SimpleRSAEncryptionMaterials
          (SimpleRSAEncryptionMaterials *this,string *param_1,string *param_2,map *param_3)

{
  pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  apStack_88 [72];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_40 [52];

  EncryptionMaterials::EncryptionMaterials((EncryptionMaterials *)this);
  *(undefined ***)this = &PTR__SimpleRSAEncryptionMaterials_002732c4;
  std::__cxx11::string::string((string *)(this + 4),param_1);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x1c),param_3);
  std::
  vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
  ::vector((vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
            *)(this + 0x34));
  std::pair<std::__cxx11::string,std::__cxx11::string>::
  pair<std::__cxx11::string,std::__cxx11::string,true>(apStack_40,param_1,param_2);
  std::
  pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,true>
            (apStack_88,(pair *)apStack_40,param_3);
  std::
  vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
  ::push_back((vector<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>,std::allocator<std::pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>>>
               *)(this + 0x34),(pair *)apStack_88);
  std::
  pair<std::pair<std::__cxx11::string,std::__cxx11::string>,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::~pair(apStack_88);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_40);
  return this;
}
