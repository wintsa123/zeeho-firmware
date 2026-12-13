// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：GetPath[abi:cxx11]
// 地址：0x32399c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetPath[abi:cxx11]() const */

string * Aws::Http::URI::GetPath_abi_cxx11_(void)

{
  bool bVar1;
  string *in_r0;
  int iVar2;
  int in_r1;
  undefined4 local_1c;
  undefined4 local_18;
  allocator aaStack_14 [4];
  undefined4 local_10;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_c;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(in_r0,"",aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  local_c = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(in_r1 + 0x20);
  local_18 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin(local_c);
  local_1c = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_18,(__normal_iterator *)&local_1c), bVar1) {
    local_10 = __gnu_cxx::
               __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                            *)&local_18);
    std::__cxx11::string::push_back((char)in_r0);
    std::__cxx11::string::append(in_r0);
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                  *)&local_18);
  }
  iVar2 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (in_r1 + 0x20));
  if ((iVar2 == 0) && (*(char *)(in_r1 + 0x2c) == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::string::push_back((char)in_r0);
  }
  return in_r0;
}
