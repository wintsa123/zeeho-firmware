// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,char*>：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >, char*>、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::all…
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,char*>
// 地址：0x2469c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >,
   char*>(__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >, char*) */

undefined4
std::__niter_wrap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,char*>
          (undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  pcVar1 = __niter_base<char*,std::vector<char,std::allocator<char>>>();
  uVar2 = __gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator+
                    ((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)&local_c,
                     param_2 - (int)pcVar1);
  return uVar2;
}
