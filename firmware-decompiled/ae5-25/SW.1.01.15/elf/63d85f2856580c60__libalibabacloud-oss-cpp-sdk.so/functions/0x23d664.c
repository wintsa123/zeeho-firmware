// 功能：vector：移除指定元素。
// 名称：erase
// 地址：0x23d664
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::erase(__gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*,
   std::vector<char, std::allocator<char> > >) */

undefined4 __thiscall
std::vector<char,std::allocator<char>>::erase
          (vector<char,std::allocator<char>> *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 local_20;
  vector<char,std::allocator<char>> *local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_24 = param_3;
  local_20 = param_2;
  local_1c = this;
  local_14[0] = begin(this);
  local_18 = cbegin(local_1c);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_20,(__normal_iterator *)&local_18);
  uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                    ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_14,
                     iVar1);
  iVar1 = __gnu_cxx::operator-((__normal_iterator *)&local_24,(__normal_iterator *)&local_18);
  uVar3 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                    ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)local_14,
                     iVar1);
  uVar2 = _M_erase(local_1c,uVar2,uVar3);
  return uVar2;
}
