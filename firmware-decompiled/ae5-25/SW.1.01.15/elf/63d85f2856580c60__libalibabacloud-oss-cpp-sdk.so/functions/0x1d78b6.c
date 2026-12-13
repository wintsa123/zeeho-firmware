// 功能：功能未能确认。
// 名称：_Destroy<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
// 地址：0x1d78b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<__gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*>
   > > >(__gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >,
   __gnu_cxx::__normal_iterator<void**, std::vector<void*, std::allocator<void*> > >) */

void std::_Destroy<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
               (undefined4 param_1,undefined4 param_2)

{
  _Destroy_aux<true>::
  __destroy<__gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>>
            (param_1,param_2);
  return;
}
