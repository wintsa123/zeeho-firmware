// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x1d73c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::end() const */

undefined4 __thiscall
std::vector<void*,std::allocator<void*>>::end(vector<void*,std::allocator<void*>> *this)

{
  undefined4 local_10;
  void **local_c;

  local_c = *(void ***)(this + 4);
  __gnu_cxx::__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>>::
  __normal_iterator((__normal_iterator<void*const*,std::vector<void*,std::allocator<void*>>> *)
                    &local_10,&local_c);
  return local_10;
}
