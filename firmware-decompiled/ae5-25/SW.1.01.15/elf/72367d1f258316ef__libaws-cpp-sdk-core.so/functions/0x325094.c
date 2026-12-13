// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：AddPathSegments<std::__cxx11::string>
// 地址：0x325094
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void Aws::Http::URI::AddPathSegments<std::__cxx11::string >(std::__cxx11::string) */

void __thiscall Aws::Http::URI::AddPathSegments<std::__cxx11::string>(URI *this,string *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  URI UVar5;
  undefined4 local_120;
  undefined4 local_11c;
  StringUtils aSStack_118 [12];
  string asStack_10c [24];
  stringstream asStack_f4 [8];
  ostream aoStack_ec [200];
  undefined4 local_24;
  undefined4 local_20;
  string *local_1c;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_18;
  undefined4 local_14;

  std::__cxx11::stringstream::stringstream(asStack_f4);
  std::operator<<(aoStack_ec,param_2);
  std::__cxx11::stringstream::str();
  if (s_preservePathSeparators == '\0') {
    local_14 = 0;
  }
  else {
    local_14 = 2;
  }
  Utils::StringUtils::Split(aSStack_118,asStack_10c,0x2f,local_14);
  if (((s_preservePathSeparators != '\0') &&
      (iVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          (this + 0x20)), iVar3 != 0)) &&
     (cVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         aSStack_118), cVar1 != '\x01')) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::front
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_118);
    iVar3 = std::__cxx11::string::empty();
    if ((iVar3 != 0) && (this[0x2c] != (URI)0x1)) {
      bVar2 = true;
      goto LAB_00325158;
    }
  }
  bVar2 = false;
LAB_00325158:
  if (bVar2) {
    local_20 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                         ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                          aSStack_118);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::__normal_iterator<std::__cxx11::string*>
              ((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                *)&local_24,(__normal_iterator *)&local_20);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::erase
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_118,
               local_24);
  }
  local_18 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_118;
  local_11c = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                        (local_18);
  local_120 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_18);
  while (bVar2 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_11c,(__normal_iterator *)&local_120), bVar2)
  {
    local_1c = (string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)&local_11c);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20),
               local_1c);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_11c);
  }
  cVar1 = std::__cxx11::string::empty();
  if ((cVar1 == '\x01') || (pcVar4 = (char *)std::__cxx11::string::back(), *pcVar4 != '/')) {
    UVar5 = (URI)0x0;
  }
  else {
    UVar5 = (URI)0x1;
  }
  this[0x2c] = UVar5;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)aSStack_118);
  std::__cxx11::string::~string(asStack_10c);
  std::__cxx11::stringstream::~stringstream(asStack_f4);
  return;
}
