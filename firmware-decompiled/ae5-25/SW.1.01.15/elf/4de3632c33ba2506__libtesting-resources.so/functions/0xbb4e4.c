// 功能：读取并返回 this 偏移 0x24 处的字段。
// 名称：impl
// 地址：0xbb4e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::UnitTest::impl() const */

undefined4 __thiscall testing::UnitTest::impl(UnitTest *this)

{
  return *(undefined4 *)(this + 0x24);
}
