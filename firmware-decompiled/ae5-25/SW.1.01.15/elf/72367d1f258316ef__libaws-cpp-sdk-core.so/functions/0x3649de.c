// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3649de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::__niter_wrap<std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned
   char> > > >(std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> >
   > const&, std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

undefined4
std::
__niter_wrap<std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (undefined4 param_1,undefined4 param_2)

{
  return param_2;
}
