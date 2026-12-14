// 功能：实现 assign<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>：设置、写入或发送数据；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, void>、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>、std::__cxx11::string::b…
// 名称：assign<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>
// 地址：0x1c455e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string& std::__cxx11::string::assign<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, void>(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

string * __thiscall
std::__cxx11::string::assign<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,void>
          (string *this,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = std::__cxx11::string::begin();
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18,
             (__normal_iterator *)&local_14);
  local_c = std::__cxx11::string::end();
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_10,
             (__normal_iterator *)&local_c);
  psVar1 = (string *)std::__cxx11::string::replace(this,local_18,local_10,param_2,param_3);
  return psVar1;
}
