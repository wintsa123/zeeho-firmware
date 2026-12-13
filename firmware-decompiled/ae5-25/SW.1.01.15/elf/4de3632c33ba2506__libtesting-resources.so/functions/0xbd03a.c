// 功能：功能未能确认。
// 名称：Argv
// 地址：0xbd03a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Arguments::Argv() */

undefined4 __thiscall testing::internal::Arguments::Argv(Arguments *this)

{
  undefined4 uVar1;

  uVar1 = std::vector<char*,std::allocator<char*>>::operator[]
                    ((vector<char*,std::allocator<char*>> *)this,0);
  return uVar1;
}
