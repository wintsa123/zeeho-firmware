// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xbaa5e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestPartResult, std::allocator<testing::TestPartResult> >::vector() */

vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> * __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::vector
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  _Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>>::_Vector_base
            ((_Vector_base<testing::TestPartResult,std::allocator<testing::TestPartResult>> *)this);
  return this;
}
