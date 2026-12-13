// 功能：构造 string 对象。
// 名称：string<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
// 地址：0x246e8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   void>(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
          (string *this,undefined4 param_2,undefined4 param_3,allocator *param_4)

{
  char *pcVar1;

  pcVar1 = (char *)std::__cxx11::string::_M_local_data();
  std::__cxx11::string::_Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,param_4);
  _M_construct<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>(this,param_2,param_3);
  return this;
}
