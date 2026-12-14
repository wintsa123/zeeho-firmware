// 功能：释放哈希桶表：若桶指针数组存在则 kvfree，随后 kvfree 表结构自身。
// 名称：bucket_table_free
// 地址：0xc053cba0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bucket_table_free(int param_1)

{
  if (param_1 != 0) {
    kvfree(*(undefined4 *)(param_1 + 0x10));
  }
  kvfree(param_1);
  return;
}
