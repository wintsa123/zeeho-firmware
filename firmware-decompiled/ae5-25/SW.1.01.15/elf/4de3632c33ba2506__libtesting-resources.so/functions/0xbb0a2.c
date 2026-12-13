// 功能：读取并返回 this 偏移 0x50 处的字段。
// 名称：elapsed_time
// 地址：0xbb0a2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::elapsed_time() const */

undefined8 __thiscall testing::TestSuite::elapsed_time(TestSuite *this)

{
  return *(undefined8 *)(this + 0x50);
}
