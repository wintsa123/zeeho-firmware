// 功能：功能未能确认；可见对 GetQueryStringParameters_abi_cxx11_、SUB41 的调用。
// 名称：CanonicalizeQueryString
// 地址：0x323f3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::CanonicalizeQueryString() */

void __thiscall Aws::Http::URI::CanonicalizeQueryString(URI *this)

{
  int iVar1;
  char *pcVar2;
  ostream *poVar3;
  undefined4 local_11c;
  stringstream asStack_118 [8];
  ostream aoStack_110 [200];
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_48 [24];
  undefined4 local_30;
  string asStack_2c [27];
  char local_11;

  GetQueryStringParameters_abi_cxx11_(SUB41(amStack_48,0));
  std::__cxx11::stringstream::stringstream(asStack_118);
  local_11 = '\x01';
  iVar1 = std::
          multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::size(amStack_48);
  if (iVar1 != 0) {
    std::operator<<(aoStack_110,"?");
  }
  iVar1 = std::__cxx11::string::find((char)this + '0',0x3d);
  if (iVar1 != -1) {
    local_11c = std::
                multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(amStack_48);
    while( true ) {
      local_30 = std::
                 multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::end(amStack_48);
      iVar1 = std::operator!=((_Rb_tree_iterator *)&local_11c,(_Rb_tree_iterator *)&local_30);
      if (iVar1 == 0) break;
      if (local_11 != '\x01') {
        std::operator<<(aoStack_110,"&");
      }
      local_11 = '\0';
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_11c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      poVar3 = std::operator<<(aoStack_110,pcVar2);
      poVar3 = std::operator<<(poVar3,"=");
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator->
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_11c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::operator<<(poVar3,pcVar2);
      std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
                ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                 &local_11c);
    }
    std::__cxx11::stringstream::str();
    std::__cxx11::string::operator=((string *)(this + 0x30),asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_118);
  std::
  multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~multimap(amStack_48);
  return;
}
