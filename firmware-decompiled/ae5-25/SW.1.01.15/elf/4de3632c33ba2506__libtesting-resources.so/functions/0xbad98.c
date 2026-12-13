// 功能：TestResult：启动 timestamp。
// 名称：start_timestamp
// 地址：0xbad98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::start_timestamp() const */

undefined8 __thiscall testing::TestResult::start_timestamp(TestResult *this)

{
  return *(undefined8 *)(this + 0x40);
}
