// 功能：功能未能确认；可见对 std::__cxx11::string::empty、Utils::StringUtils::Split 的调用。
// 名称：URLEncodePathRFC3986
// 地址：0x323698
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::URLEncodePathRFC3986(std::__cxx11::string const&, bool) */

URI * __thiscall Aws::Http::URI::URLEncodePathRFC3986(URI *this,string *param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  char *pcVar4;
  undefined4 local_114;
  undefined4 local_110;
  stringstream asStack_10c [8];
  ostream aoStack_104 [200];
  StringUtils aSStack_3c [12];
  Http aHStack_30 [24];
  string *local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  iVar2 = std::__cxx11::string::empty();
  if (iVar2 == 0) {
    Utils::StringUtils::Split(aSStack_3c,param_1,'/');
    std::__cxx11::stringstream::stringstream(asStack_10c);
    poVar3 = (ostream *)std::ostream::operator<<(aoStack_104,std::hex);
    std::ostream::operator<<(poVar3,std::uppercase);
    local_14 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_3c;
    local_110 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_14);
    local_114 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_110,(__normal_iterator *)&local_114),
          bVar1) {
      local_18 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_110);
      poVar3 = std::operator<<(aoStack_104,'/');
      urlEncodeSegment(aHStack_30,local_18,param_2);
      std::operator<<(poVar3,(string *)aHStack_30);
      std::__cxx11::string::~string((string *)aHStack_30);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_110);
    }
    pcVar4 = (char *)std::__cxx11::string::back();
    if (*pcVar4 == '/') {
      std::operator<<(aoStack_104,'/');
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::stringstream::~stringstream(asStack_10c);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_3c);
  }
  else {
    std::__cxx11::string::string((string *)this,param_1);
  }
  return this;
}
