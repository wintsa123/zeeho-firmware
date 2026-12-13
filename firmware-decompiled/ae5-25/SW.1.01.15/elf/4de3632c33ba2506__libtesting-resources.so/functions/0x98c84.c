// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x98c84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<testing::internal::TraceInfo*>::operator++
          (move_iterator<testing::internal::TraceInfo*> *this)

{
  operator++(this);
  return;
}
