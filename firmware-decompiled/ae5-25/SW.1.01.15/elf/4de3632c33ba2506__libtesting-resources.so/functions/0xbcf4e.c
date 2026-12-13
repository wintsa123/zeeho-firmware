// 功能：构造 Arguments 对象。
// 名称：Arguments
// 地址：0xbcf4e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Arguments::Arguments() */

Arguments * __thiscall testing::internal::Arguments::Arguments(Arguments *this)

{
  char *local_c;

  std::vector<char*,std::allocator<char*>>::vector((vector<char*,std::allocator<char*>> *)this);
  local_c = (char *)0x0;
  std::vector<char*,std::allocator<char*>>::push_back
            ((vector<char*,std::allocator<char*>> *)this,&local_c);
  return this;
}
