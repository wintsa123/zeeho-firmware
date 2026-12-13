// 功能：读取并返回 this 偏移 0x148 处的字段。
// 名称：elapsed_time
// 地址：0xbbb08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::elapsed_time() const */

undefined8 __thiscall testing::internal::UnitTestImpl::elapsed_time(UnitTestImpl *this)

{
  return *(undefined8 *)(this + 0x148);
}
