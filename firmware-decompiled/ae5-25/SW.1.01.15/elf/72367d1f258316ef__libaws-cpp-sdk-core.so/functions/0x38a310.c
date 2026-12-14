// 功能：返回 StandardHttpRequest 内部头字段 map 的拷贝（this+0x118）。
// 名称：GetHeaders[abi:cxx11]
// 地址：0x38a310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::GetHeaders[abi:cxx11]() const */

map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* Aws::Http::Standard::StandardHttpRequest::GetHeaders_abi_cxx11_(void)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r0;
  int iVar1;
  int in_r1;
  undefined4 local_50;
  undefined4 local_4c;
  pair apStack_48 [8];
  pair<std::__cxx11::string,std::__cxx11::string> apStack_40 [48];
  string *local_10;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_c;

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(in_r0);
  local_c = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *)(in_r1 + 0x118);
  local_4c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::begin(local_c);
  local_50 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_c);
  while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_4c,
                                 (_Rb_tree_const_iterator *)&local_50), iVar1 != 0) {
    local_10 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_4c);
    std::pair<std::__cxx11::string,std::__cxx11::string>::
    pair<std::__cxx11::string,std::__cxx11::string,true>(apStack_40,local_10,local_10 + 0x18);
    std::
    map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::emplace<std::pair<std::__cxx11::string,std::__cxx11::string>>(apStack_48);
    std::pair<std::__cxx11::string,std::__cxx11::string>::~pair(apStack_40);
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_4c);
  }
  return in_r0;
}
