// 功能：功能未能确认；可见对 std::__cxx11::string::end、std::__cxx11::string::begin 的调用。
// 名称：StripTrailingSpaces
// 地址：0xb9dca
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StripTrailingSpaces(std::__cxx11::string) */

internal * __thiscall testing::internal::StripTrailingSpaces(internal *this,string *param_2)

{
  bool bVar1;
  __normal_iterator<char*,std::__cxx11::string> *this_00;
  char *pcVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = std::__cxx11::string::end();
  do {
    local_10 = std::__cxx11::string::begin();
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_14,(__normal_iterator *)&local_10);
    if (bVar1) {
      this_00 = (__normal_iterator<char*,std::__cxx11::string> *)
                __gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator--
                          ((__normal_iterator<char*,std::__cxx11::string> *)&local_14);
      pcVar2 = (char *)__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>::operator*(this_00);
      iVar3 = IsSpace(*pcVar2);
      if (iVar3 == 0) goto LAB_000b9e24;
      bVar1 = true;
    }
    else {
LAB_000b9e24:
      bVar1 = false;
    }
    if (!bVar1) {
      std::__cxx11::string::string((string *)this,param_2);
      return this;
    }
    __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
              ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_c,
               (__normal_iterator *)&local_14);
    local_14 = std::__cxx11::string::erase(param_2,local_c);
  } while( true );
}
