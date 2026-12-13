// 功能：功能未能确认；可见循环处理逻辑。
// 名称：(*std::for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)>(__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)))
// 地址：0xc74ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void (*std::for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >, void
   (*)(testing::TestEventListener*)>(__gnu_cxx::__normal_iterator<testing::TestEventListener*
   const*, std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   __gnu_cxx::__normal_iterator<testing::TestEventListener* const*,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >, void
   (*)(testing::TestEventListener*)))(testing::TestEventListener*) */

void __std__for_each<__gnu_cxx::__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,void(*)(testing::TestEventListener*)>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>___gnu_cxx____normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>_void____testing__TestEventListener____
               (TestEventListener *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  code *in_r2;
  __normal_iterator local_10 [4];
  TestEventListener *local_c;

  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,local_10), bVar1) {
    puVar2 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::operator*((__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                          *)&local_c);
    (*in_r2)(*puVar2);
    __gnu_cxx::
    __normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
    ::operator++((__normal_iterator<testing::TestEventListener*const*,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                  *)&local_c);
  }
  return;
}
