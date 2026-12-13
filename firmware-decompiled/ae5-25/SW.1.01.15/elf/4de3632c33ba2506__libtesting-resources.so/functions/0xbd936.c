// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbd936
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty> >::vector() */

vector<testing::TestProperty,std::allocator<testing::TestProperty>> * __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::vector
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  _Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>::_Vector_base
            ((_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>> *)this);
  return this;
}
