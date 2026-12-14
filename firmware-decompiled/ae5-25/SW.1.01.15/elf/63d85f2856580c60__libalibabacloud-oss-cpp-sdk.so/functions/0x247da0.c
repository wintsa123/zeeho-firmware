// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>co…：清理、释放相关资源或注销对象；调用 std::pair<std::__cxx11::string, std::__cxx11::string >*>、std::pair<std::__cxx11::string,std::__cxx11::string>*>、__addressof<std::pair<std…
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
// 地址：0x247da0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::__cxx11::string >*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,
   std::__cxx11::string > const*, std::vector<std::pair<std::__cxx11::string, std::__cxx11::string
   >, std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string
   >*>(__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   __gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string, std::__cxx11::string > const*,
   std::vector<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > > >,
   std::pair<std::__cxx11::string, std::__cxx11::string >*) */

pair * std::__uninitialized_copy<false>::
       __uninit_copy<__gnu_cxx::__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>,std::pair<std::__cxx11::string,std::__cxx11::string>*>
                 (undefined4 param_1,undefined4 param_2,pair *param_3)

{
  bool bVar1;
  pair *ppVar2;
  pair *ppVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  pair *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20)
        , bVar1) {
    ppVar2 = __addressof<std::pair<std::__cxx11::string,std::__cxx11::string>>(local_14);
    ppVar3 = (pair *)__gnu_cxx::
                     __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                     ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                                  *)local_1c);
    _Construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>const&>
              (ppVar2,ppVar3);
    __gnu_cxx::
    __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
    ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                  *)local_1c);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
