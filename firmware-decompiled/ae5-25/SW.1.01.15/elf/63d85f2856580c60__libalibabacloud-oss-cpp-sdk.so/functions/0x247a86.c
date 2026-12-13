// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<true,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
// 地址：0x247a86
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> > >
   std::__copy_move_backward_a2<true, __gnu_cxx::__normal_iterator<char*, std::vector<char,
   std::allocator<char> > >, __gnu_cxx::__normal_iterator<char*, std::vector<char,
   std::allocator<char> > > >(__gnu_cxx::__normal_iterator<char*, std::vector<char,
   std::allocator<char> > >, __gnu_cxx::__normal_iterator<char*, std::vector<char,
   std::allocator<char> > >, __gnu_cxx::__normal_iterator<char*, std::vector<char,
   std::allocator<char> > >) */

undefined4
std::
__copy_move_backward_a2<true,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;

  pcVar1 = __niter_base<char*,std::vector<char,std::allocator<char>>>();
  pcVar2 = __niter_base<char*,std::vector<char,std::allocator<char>>>();
  pcVar3 = __niter_base<char*,std::vector<char,std::allocator<char>>>();
  pcVar1 = __copy_move_backward_a<true,char*,char*>(pcVar1,pcVar2,pcVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>,char*>
                    (param_3,pcVar1);
  return uVar4;
}
