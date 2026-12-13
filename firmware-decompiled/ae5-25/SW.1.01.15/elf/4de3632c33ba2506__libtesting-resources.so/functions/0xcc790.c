// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0xcc790
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::internal::TraceInfo*,
   std::vector<testing::internal::TraceInfo, std::allocator<testing::internal::TraceInfo> >
   >::__normal_iterator(testing::internal::TraceInfo* const&) */

__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
* __thiscall
__gnu_cxx::
__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
::__normal_iterator(__normal_iterator<testing::internal::TraceInfo*,std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>
                    *this,TraceInfo **param_1)

{
  *(TraceInfo **)this = *param_1;
  return this;
}
