// 功能：StringUtils::LTrim(const char*)：用 find_if 找到首个非空白字符，erase 其前导空白后返回修剪后的字符串。
// 名称：LTrim[abi:cxx11]
// 地址：0x34c694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::LTrim[abi:cxx11](char const*) */

StringUtils * __thiscall Aws::Utils::StringUtils::LTrim_abi_cxx11_(StringUtils *this,char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  allocator aaStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,param_1,aaStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_20 = std::__cxx11::string::begin();
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24,
             (__normal_iterator *)&local_20);
  uVar1 = std::__cxx11::string::begin();
  uVar2 = std::__cxx11::string::end();
  local_18[0] = FUN_0034c9d4(uVar1,uVar2);
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_1c,
             (__normal_iterator *)local_18);
  std::__cxx11::string::erase(this,local_24,local_1c);
  return this;
}
