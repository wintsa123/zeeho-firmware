// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0xbeca8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,
   std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
::operator->(unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
             *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
