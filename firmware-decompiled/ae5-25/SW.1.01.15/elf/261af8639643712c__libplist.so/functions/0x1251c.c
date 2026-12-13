// 功能：通过过程链接表转发对 hash_table_new 的调用。
// 名称：hash_table_new
// 地址：0x1251c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void hash_table_new(void)

{
  hash_table_new();
  return;
}
