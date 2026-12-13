// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbe02e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >::vector() */

vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> * __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::vector
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this)

{
  _Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Vector_base
            ((_Vector_base<testing::TestSuite*,std::allocator<testing::TestSuite*>> *)this);
  return this;
}
