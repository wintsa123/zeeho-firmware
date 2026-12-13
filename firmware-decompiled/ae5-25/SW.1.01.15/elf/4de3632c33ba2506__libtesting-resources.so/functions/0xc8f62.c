// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<char*,char*>
// 地址：0xc8f62
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<char*> >::construct<char*,
   char*>(std::allocator<char*>&, char**, char*&&) */

void std::allocator_traits<std::allocator<char*>>::construct<char*,char*>
               (allocator *param_1,char **param_2,char **param_3)

{
  char **ppcVar1;

  ppcVar1 = forward<char*>((type *)param_3);
  __gnu_cxx::new_allocator<char*>::construct<char*,char*>
            ((new_allocator<char*> *)param_1,param_2,ppcVar1);
  return;
}
