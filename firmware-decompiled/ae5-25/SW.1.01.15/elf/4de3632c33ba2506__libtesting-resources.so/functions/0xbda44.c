// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbda44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::vector() */

vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> * __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::vector
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_Vector_base
            ((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)this);
  return this;
}
