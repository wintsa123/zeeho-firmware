// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0xc413e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> >::get_deleter()
    */

undefined4 __thiscall
std::
unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::get_deleter(unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
              *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
          ::_M_deleter((__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                        *)this);
  return uVar1;
}
