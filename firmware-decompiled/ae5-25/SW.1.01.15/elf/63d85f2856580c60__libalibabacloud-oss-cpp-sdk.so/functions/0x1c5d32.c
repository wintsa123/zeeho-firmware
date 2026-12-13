// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator<char*>
// 地址：0x1c5d32
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string
   >::__normal_iterator<char*>(__gnu_cxx::__normal_iterator<char*,
   __gnu_cxx::__enable_if<std::__are_same<char*, char*>::__value, std::__cxx11::string >::__type>
   const&) */

__normal_iterator<char_const*,std::__cxx11::string> * __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
          (__normal_iterator<char_const*,std::__cxx11::string> *this,__normal_iterator *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           __normal_iterator<char*,std::__cxx11::string>::base
                     ((__normal_iterator<char*,std::__cxx11::string> *)param_1);
  *(undefined4 *)this = *puVar1;
  return this;
}
