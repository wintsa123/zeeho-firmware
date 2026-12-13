// 功能：TestSuite：启动 timestamp。
// 名称：start_timestamp
// 地址：0xbb0be
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::start_timestamp() const */

undefined8 __thiscall testing::TestSuite::start_timestamp(TestSuite *this)

{
  return *(undefined8 *)(this + 0x48);
}
