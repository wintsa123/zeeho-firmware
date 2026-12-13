// 功能：读取并返回 this 偏移 0x38 处的字段。
// 名称：death_test_count
// 地址：0xbadf8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::death_test_count() const */

undefined4 __thiscall testing::TestResult::death_test_count(TestResult *this)

{
  return *(undefined4 *)(this + 0x38);
}
