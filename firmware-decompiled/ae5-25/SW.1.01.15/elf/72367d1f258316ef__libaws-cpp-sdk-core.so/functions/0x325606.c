// 功能：vector：移除指定元素。
// 名称：erase
// 地址：0x325606
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::erase(__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >) */

undefined4 __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::erase
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_2;
  local_14 = this;
  local_10 = begin(this);
  local_c = cbegin(local_14);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_18,(__normal_iterator *)&local_c);
  uVar2 = __gnu_cxx::
          __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                       *)&local_10,iVar1);
  uVar2 = _M_erase(local_14,uVar2);
  return uVar2;
}
