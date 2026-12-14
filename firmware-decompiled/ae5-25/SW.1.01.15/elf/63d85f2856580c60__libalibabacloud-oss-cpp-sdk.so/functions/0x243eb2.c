// 功能：实现 binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>：查询、读取或获取所需数据；调用 std::vector<char, std::allocator<char> > >, char>、__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>、…
// 名称：binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
// 地址：0x243eb2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::binary_search<__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char>(__gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, __gnu_cxx::__normal_iterator<char const*, std::vector<char,
   std::allocator<char> > >, char const&) */

bool std::
     binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
               (undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [3];

  local_20 = param_2;
  local_1c = param_1;
  FUN_0022df04();
  local_18[0] = FUN_0024572e(local_1c,local_20,param_3);
  bVar2 = __gnu_cxx::operator!=((__normal_iterator *)local_18,(__normal_iterator *)&local_20);
  if ((bVar2) &&
     (bVar1 = *param_3,
     pbVar3 = (byte *)__gnu_cxx::
                      __normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::
                      operator*((__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>
                                 *)local_18), *pbVar3 <= bVar1)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
