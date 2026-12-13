// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xcccf8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> >
   >::ValueHolderFactory>::TEMPNAMEPLACEHOLDERVALUE(testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,
   std::allocator<testing::internal::TraceInfo> > >::ValueHolderFactory*) const */

void __thiscall
std::
default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>
::operator()(default_delete<testing::internal::ThreadLocal<std::vector<testing::internal::TraceInfo,std::allocator<testing::internal::TraceInfo>>>::ValueHolderFactory>
             *this,ValueHolderFactory *param_1)

{
  if (param_1 != (ValueHolderFactory *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
