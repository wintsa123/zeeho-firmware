// 功能：解引用 reverse_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x22f7b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::operator*
          (reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> *this)

{
  __normal_iterator<char*,std::__cxx11::string> *this_00;
  undefined4 uVar1;
  undefined4 local_c;

  local_c = *(undefined4 *)this;
  this_00 = (__normal_iterator<char*,std::__cxx11::string> *)
            __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator--
                      ((__normal_iterator<char*,std::__cxx11::string> *)&local_c);
  uVar1 = __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*(this_00);
  return uVar1;
}
