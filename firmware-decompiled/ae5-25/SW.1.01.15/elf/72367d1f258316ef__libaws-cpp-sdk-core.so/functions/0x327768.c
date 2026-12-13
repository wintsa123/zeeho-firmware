// 功能：vector：返回起始迭代器。
// 名称：begin
// 地址：0x327768
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::begin() */

undefined4 __thiscall
std::vector<void*,std::allocator<void*>>::begin(vector<void*,std::allocator<void*>> *this)

{
  undefined4 local_c;

  __gnu_cxx::__normal_iterator<void**,std::vector<void*,std::allocator<void*>>>::__normal_iterator
            ((__normal_iterator<void**,std::vector<void*,std::allocator<void*>>> *)&local_c,
             (void ***)this);
  return local_c;
}
