// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xd5cbe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo>
   >::vector() */

vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> * __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::vector
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  _Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::
  _Vector_base((_Vector_base<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>
                *)this);
  return this;
}
