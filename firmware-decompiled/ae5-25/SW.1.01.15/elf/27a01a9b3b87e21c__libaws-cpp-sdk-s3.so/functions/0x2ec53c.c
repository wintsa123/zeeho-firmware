// 功能：实现 _M_construct_aux<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::alloc…：处理相关业务逻辑；调用 std::vector<unsigned char, std::allocator<unsigned char> > > >、std::vector<unsigned_char,std::allocator<unsigned_char>>>>。
// 名称：_M_construct_aux<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x2ec53c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct_aux<__gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >
   >(__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, std::__false_type) */

void std::__cxx11::string::
     _M_construct_aux<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            (param_1,param_2,param_3);
  return;
}
