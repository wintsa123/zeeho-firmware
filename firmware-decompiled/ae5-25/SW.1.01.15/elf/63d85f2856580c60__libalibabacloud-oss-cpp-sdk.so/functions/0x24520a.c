// 功能：实现 operator+=：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator+=
// 地址：0x24520a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(int)
    */

__normal_iterator<char_const*,std::__cxx11::string> * __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator+=
          (__normal_iterator<char_const*,std::__cxx11::string> *this,int param_1)

{
  *(int *)this = *(int *)this + param_1;
  return this;
}
