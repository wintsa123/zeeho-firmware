// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0xbec64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter> >::~unique_ptr()
    */

unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
* __thiscall
std::
unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::~unique_ptr(unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
              *this)

{
  AbstractSocketWriter **ppAVar1;
  default_delete<testing::internal::StreamingListener::AbstractSocketWriter> *this_00;
  type *ptVar2;

  ppAVar1 = (AbstractSocketWriter **)
            __uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
            ::_M_ptr((__uniq_ptr_impl<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                      *)this);
  if (*ppAVar1 != (AbstractSocketWriter *)0x0) {
    this_00 = (default_delete<testing::internal::StreamingListener::AbstractSocketWriter> *)
              get_deleter(this);
    ptVar2 = move<testing::internal::StreamingListener::AbstractSocketWriter*&>(ppAVar1);
    default_delete<testing::internal::StreamingListener::AbstractSocketWriter>::operator()
              (this_00,*(AbstractSocketWriter **)ptVar2);
  }
  *ppAVar1 = (AbstractSocketWriter *)0x0;
  return this;
}
