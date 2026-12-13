// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,void>
// 地址：0x9ce78
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::unique_ptr<std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,void>
          (unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
           *this,AbstractSocketWriter *param_1)

{
  unique_ptr<std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,void>
            (this,param_1);
  return;
}
