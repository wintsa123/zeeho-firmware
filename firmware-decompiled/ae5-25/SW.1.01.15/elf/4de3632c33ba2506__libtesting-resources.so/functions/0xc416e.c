// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0xc416e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>::TEMPNAMEPLACEHOLDERVALUE(testing::internal::StreamingListener::AbstractSocketWriter*)
   const */

void __thiscall
std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>::operator()
          (default_delete<testing::internal::StreamingListener::AbstractSocketWriter> *this,
          AbstractSocketWriter *param_1)

{
  if (param_1 != (AbstractSocketWriter *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return;
}
