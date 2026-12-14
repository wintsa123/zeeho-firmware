// 功能：StringUtils::RTrim(const char*)：用逆序 find_if 从末尾找到最后一个非空白字符，erase 其后空白返回。
// 名称：RTrim[abi:cxx11]
// 地址：0x34c73c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::RTrim[abi:cxx11](char const*) */

StringUtils * __thiscall Aws::Utils::StringUtils::RTrim_abi_cxx11_(StringUtils *this,char *param_1)

{
  allocator aaStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14 [2];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,param_1,aaStack_34);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  std::__cxx11::string::rbegin();
  std::__cxx11::string::rend();
  FUN_0034c9fa(arStack_28,auStack_24,auStack_20);
  local_2c = std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::base
                       (arStack_28);
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_30,
             (__normal_iterator *)&local_2c);
  local_14[0] = std::__cxx11::string::end();
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18,
             (__normal_iterator *)local_14);
  std::__cxx11::string::erase(this,local_30,local_18);
  return this;
}
