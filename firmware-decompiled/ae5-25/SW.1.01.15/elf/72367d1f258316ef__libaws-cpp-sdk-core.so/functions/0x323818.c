// 功能：功能未能确认；可见对 Utils::StringUtils::Split、std::__cxx11::stringstream::stringstream 的调用。
// 名称：URLEncodePath
// 地址：0x323818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::URLEncodePath(std::__cxx11::string const&) */

URI * __thiscall Aws::Http::URI::URLEncodePath(URI *this,string *param_1)

{
  bool bVar1;
  ostream *poVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_124;
  stringstream asStack_120 [8];
  ostream aoStack_118 [200];
  StringUtils aSStack_50 [12];
  undefined4 local_44;
  StringUtils aSStack_40 [24];
  string asStack_28 [28];

  Utils::StringUtils::Split(aSStack_50,param_1,'/');
  std::__cxx11::stringstream::stringstream(asStack_120);
  local_124 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         aSStack_50);
  while( true ) {
    local_44 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_50);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_124,(__normal_iterator *)&local_44);
    if (!bVar1) break;
    poVar2 = std::operator<<(aoStack_118,'/');
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator->((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_124);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    Utils::StringUtils::URLEncode_abi_cxx11_(aSStack_40,pcVar3);
    std::operator<<(poVar2,(string *)aSStack_40);
    std::__cxx11::string::~string((string *)aSStack_40);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_124);
  }
  iVar4 = std::__cxx11::string::length();
  if (iVar4 != 0) {
    std::__cxx11::string::length();
    pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1);
    if (*pcVar3 == '/') {
      bVar1 = true;
      goto LAB_003238fa;
    }
  }
  bVar1 = false;
LAB_003238fa:
  if (bVar1) {
    std::operator<<(aoStack_118,'/');
  }
  iVar4 = std::__cxx11::string::length();
  if ((iVar4 == 0) ||
     (pcVar3 = (char *)std::__cxx11::string::operator[]((uint)param_1), *pcVar3 == '/')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::stringstream::str();
    std::__cxx11::string::substr((uint)this,(uint)asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    std::__cxx11::stringstream::str();
  }
  std::__cxx11::stringstream::~stringstream(asStack_120);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_50);
  return this;
}
