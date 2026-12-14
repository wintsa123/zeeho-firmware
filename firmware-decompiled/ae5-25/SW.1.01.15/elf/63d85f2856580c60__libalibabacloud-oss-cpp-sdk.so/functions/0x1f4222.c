// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,…：处理相关业务逻辑；调用 std::allocator<std::__cxx11::string > > >, std::__cxx11::string*>、std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>、std::vector<std…
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
// 地址：0x1f4222
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string*>(__gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >,
   std::__cxx11::string*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
          (undefined4 param_1,int param_2)

{
  string *psVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  psVar1 = __niter_base<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                     ();
  uVar2 = __gnu_cxx::
          __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
          ::operator+((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                       *)&local_c,(param_2 - (int)psVar1 >> 3) * -0x55555555);
  return uVar2;
}
