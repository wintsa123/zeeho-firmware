// 功能：析构 Arguments 对象。
// 名称：~Arguments
// 地址：0xbcf7a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Arguments::~Arguments() */

Arguments * __thiscall testing::internal::Arguments::~Arguments(Arguments *this)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::vector<char*,std::allocator<char*>>::begin
                       ((vector<char*,std::allocator<char*>> *)this);
  while( true ) {
    local_c = std::vector<char*,std::allocator<char*>>::end
                        ((vector<char*,std::allocator<char*>> *)this);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_10,(__normal_iterator *)&local_c);
    if (!bVar1) break;
    puVar2 = (undefined4 *)
             __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::
             operator*((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)
                       &local_10);
    free((void *)*puVar2);
    __gnu_cxx::__normal_iterator<char**,std::vector<char*,std::allocator<char*>>>::operator++
              ((__normal_iterator<char**,std::vector<char*,std::allocator<char*>>> *)&local_10);
  }
  std::vector<char*,std::allocator<char*>>::~vector((vector<char*,std::allocator<char*>> *)this);
  return this;
}
