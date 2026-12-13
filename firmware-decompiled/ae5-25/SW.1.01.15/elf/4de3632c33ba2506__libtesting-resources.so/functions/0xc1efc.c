// 功能：vector：清除内容。
// 名称：clear
// 地址：0xc1efc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::clear() */

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::clear
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  _M_erase_at_end(this,*(TestProperty **)this);
  return;
}
