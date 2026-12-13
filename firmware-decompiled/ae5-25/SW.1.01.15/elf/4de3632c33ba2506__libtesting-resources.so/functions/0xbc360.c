// 功能：构造 StreamingListener 对象。
// 名称：StreamingListener
// 地址：0xbc360
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::StreamingListener(std::__cxx11::string const&,
   std::__cxx11::string const&) */

StreamingListener * __thiscall
testing::internal::StreamingListener::StreamingListener
          (StreamingListener *this,string *param_1,string *param_2)

{
  SocketWriter *this_00;

  EmptyTestEventListener::EmptyTestEventListener((EmptyTestEventListener *)this);
  *(undefined ***)this = &PTR__StreamingListener_000ebb8c;
  this_00 = operator_new(0x38);
  SocketWriter::SocketWriter(this_00,param_1,param_2);
  std::
  unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
  ::unique_ptr<std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>,void>
            ((unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
              *)(this + 4),(AbstractSocketWriter *)this_00);
  Start(this);
  return this;
}
