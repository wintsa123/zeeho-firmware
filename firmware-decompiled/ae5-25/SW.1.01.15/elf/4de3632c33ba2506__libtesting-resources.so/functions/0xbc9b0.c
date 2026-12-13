// 功能：功能未能确认；可见对 AbstractSocketWriter::SendLn 的调用。
// 名称：SendLn
// 地址：0xbc9b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::SendLn(std::__cxx11::string const&) */

void __thiscall
testing::internal::StreamingListener::SendLn(StreamingListener *this,string *param_1)

{
  AbstractSocketWriter *this_00;

  this_00 = (AbstractSocketWriter *)
            std::
            unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
            ::operator->((unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                          *)(this + 4));
  AbstractSocketWriter::SendLn(this_00,param_1);
  return;
}
