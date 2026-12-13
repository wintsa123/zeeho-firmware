// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、begin 的调用。
// 名称：GetURLEncodedPathRFC3986[abi:cxx11]
// 地址：0x323b5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetURLEncodedPathRFC3986[abi:cxx11]() const */

undefined4 Aws::Http::URI::GetURLEncodedPathRFC3986_abi_cxx11_(void)

{
  bool bVar1;
  undefined4 in_r0;
  ostream *poVar2;
  int iVar3;
  int in_r1;
  undefined4 local_108;
  undefined4 local_104;
  stringstream asStack_100 [8];
  ostream aoStack_f8 [200];
  Http aHStack_30 [24];
  string *local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  std::__cxx11::stringstream::stringstream(asStack_100);
  poVar2 = (ostream *)std::ostream::operator<<(aoStack_f8,std::hex);
  std::ostream::operator<<(poVar2,std::uppercase);
  local_14 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(in_r1 + 0x20);
  local_104 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                        (local_14);
  local_108 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_104,(__normal_iterator *)&local_108), bVar1)
  {
    local_18 = (string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)&local_104);
    poVar2 = std::operator<<(aoStack_f8,'/');
    urlEncodeSegment(aHStack_30,local_18,*(bool *)(in_r1 + 0x2d));
    std::operator<<(poVar2,(string *)aHStack_30);
    std::__cxx11::string::~string((string *)aHStack_30);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_104);
  }
  iVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (in_r1 + 0x20));
  if ((iVar3 == 0) && (*(char *)(in_r1 + 0x2c) == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::operator<<(aoStack_f8,'/');
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_100);
  return in_r0;
}
