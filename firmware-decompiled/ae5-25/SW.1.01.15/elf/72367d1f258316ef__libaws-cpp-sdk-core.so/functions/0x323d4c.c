// 功能：功能未能确认；可见对 GetQueryString_abi_cxx11_、std::__cxx11::string::string 的调用。
// 名称：GetQueryStringParameters[abi:cxx11]
// 地址：0x323d4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetQueryStringParameters[abi:cxx11](bool) const */

multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::Http::URI::GetQueryStringParameters_abi_cxx11_(bool param_1)

{
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *this;
  string *psVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  URI *in_r1;
  char in_r2;
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  StringUtils aSStack_44 [24];
  StringUtils aSStack_2c [24];
  undefined4 local_14;
  int local_10;
  uint local_c;

  this = (multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(uint)param_1;
  psVar1 = (string *)GetQueryString_abi_cxx11_(in_r1);
  std::__cxx11::string::string(asStack_8c,psVar1);
  std::
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::multimap(this);
  iVar2 = std::__cxx11::string::size();
  if (iVar2 != 0) {
    local_c = 1;
    local_10 = 1;
    while (uVar3 = std::__cxx11::string::size(), local_c < uVar3) {
      local_10 = std::__cxx11::string::find((char)asStack_8c,0x26);
      std::__cxx11::string::string(asStack_a4);
      if (local_10 == -1) {
        std::__cxx11::string::substr((uint)asStack_5c,(uint)asStack_8c);
        std::__cxx11::string::operator=(asStack_a4,asStack_5c);
        std::__cxx11::string::~string(asStack_5c);
      }
      else {
        std::__cxx11::string::substr((uint)asStack_74,(uint)asStack_8c);
        std::__cxx11::string::operator=(asStack_a4,asStack_74);
        std::__cxx11::string::~string(asStack_74);
      }
      local_14 = std::__cxx11::string::find((char)asStack_a4,0x3d);
      std::__cxx11::string::substr((uint)asStack_bc,(uint)asStack_a4);
      std::__cxx11::string::substr((uint)asStack_d4,(uint)asStack_a4);
      if (in_r2 == '\0') {
        InsertValueOrderedParameter((multimap *)this,asStack_bc,asStack_d4);
      }
      else {
        pcVar4 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::URLDecode_abi_cxx11_(aSStack_44,pcVar4);
        pcVar4 = (char *)std::__cxx11::string::c_str();
        Utils::StringUtils::URLDecode_abi_cxx11_(aSStack_2c,pcVar4);
        InsertValueOrderedParameter((multimap *)this,(string *)aSStack_44,(string *)aSStack_2c);
        std::__cxx11::string::~string((string *)aSStack_2c);
        std::__cxx11::string::~string((string *)aSStack_44);
      }
      iVar2 = std::__cxx11::string::size();
      local_c = iVar2 + 1 + local_c;
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
    }
  }
  std::__cxx11::string::~string(asStack_8c);
  return this;
}
