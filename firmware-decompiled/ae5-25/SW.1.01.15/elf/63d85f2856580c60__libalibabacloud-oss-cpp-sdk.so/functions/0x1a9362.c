// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator…：处理相关业务逻辑；调用 std::allocator<unsigned char> > >, unsigned char*>、std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>、std::vector<unsign…
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
// 地址：0x1a9362
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::__niter_wrap<__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned
   char, std::allocator<unsigned char> > >, unsigned char*>(__gnu_cxx::__normal_iterator<unsigned
   char*, std::vector<unsigned char, std::allocator<unsigned char> > >, unsigned char*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
          (undefined4 param_1,int param_2)

{
  uchar *puVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = __niter_base<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  uVar2 = __gnu_cxx::
          __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          ::operator+((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                       *)&local_c,param_2 - (int)puVar1);
  return uVar2;
}
