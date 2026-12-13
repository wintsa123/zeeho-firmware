// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0xc7ad6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> >::end()
    */

undefined4 __thiscall
std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>::end
          (vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>> *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
  ::__normal_iterator((__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                       *)&local_c,(TraceInfo **)(this + 4));
  return local_c;
}
