// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0xc4190
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> >::get() const */

undefined4 __thiscall
std::
unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::get(unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
      *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
          ::_M_ptr((__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                    *)this);
  return uVar1;
}
