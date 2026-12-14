// 功能：实现 move_backward<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cx…：复制、移动或整理数据；调用 __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > > >、__gnu_cxx::__normal_iterator<char*,std::vector<char,std::all…
// 名称：move_backward<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
// 地址：0x2468ba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   std::move_backward<__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> >
   >, __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   >(__gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >,
   __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >,
   __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >) */

undefined4
std::
move_backward<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
                    (param_1);
  uVar2 = __miter_base<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
                    (param_2);
  uVar1 = __copy_move_backward_a2<true,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
                    (uVar1,uVar2,param_3);
  return uVar1;
}
