// 功能：实现 _M_allocate_and_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<vo…：初始化、分配或创建对象并建立所需关联；调用 std::vector<void*, std::allocator<void*> > > >、__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>、_M…
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
// 地址：0x1d73f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001d741a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void** std::vector<void*, std::allocator<void*>
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<void* const*, std::vector<void*,
   std::allocator<void*> > > >(unsigned int, __gnu_cxx::__normal_iterator<void* const*,
   std::vector<void*, std::allocator<void*> > >, __gnu_cxx::__normal_iterator<void* const*,
   std::vector<void*, std::allocator<void*> > >) */

void ** __thiscall
std::vector<void*,std::allocator<void*>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>>
          (vector<void*,std::allocator<void*>> *this,uint param_1,undefined4 param_3,
          undefined4 param_4)

{
  void **ppvVar1;
  undefined4 uVar2;

  ppvVar1 = (void **)_Vector_base<void*,std::allocator<void*>>::_M_allocate
                               ((_Vector_base<void*,std::allocator<void*>> *)this,param_1);
  uVar2 = _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                    ((_Vector_base<void*,std::allocator<void*>> *)this);
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>,void**,void*>
            (uVar2,param_4,ppvVar1,uVar2);
  return ppvVar1;
}
