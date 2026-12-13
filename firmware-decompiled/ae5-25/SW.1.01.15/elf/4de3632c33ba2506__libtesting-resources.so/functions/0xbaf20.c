// 功能：TestInfo：判断是否为 in_another_shard。
// 名称：is_in_another_shard
// 地址：0xbaf20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestInfo::is_in_another_shard() const */

TestInfo __thiscall testing::TestInfo::is_in_another_shard(TestInfo *this)

{
  return this[0x5b];
}
