// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
// 地址：0x1d7428
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >
   std::copy<__gnu_cxx::__normal_iterator<void* const*, std::vector<void*, std::allocator<void*> >
   >, __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >
   >(__gnu_cxx::__normal_iterator<void* const*, std::vector<void*, std::allocator<void*> > >,
   __gnu_cxx::__normal_iterator<void* const*, std::vector<void*, std::allocator<void*> > >,
   __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >) */

undefined4
std::
copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
                    (param_1);
  uVar2 = __miter_base<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
                    (param_2);
  uVar1 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
                    (uVar1,uVar2,param_3);
  return uVar1;
}
