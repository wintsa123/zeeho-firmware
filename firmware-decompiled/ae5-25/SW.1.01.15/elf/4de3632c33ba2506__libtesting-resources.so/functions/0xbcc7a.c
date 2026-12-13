// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：statement
// 地址：0xbcc7a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::statement() const */

undefined4 __thiscall testing::internal::DeathTestImpl::statement(DeathTestImpl *this)

{
  return *(undefined4 *)(this + 4);
}
