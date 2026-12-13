// 功能：功能未能确认；可见对 trie_free 的调用。
// 名称：FUN_00012c40
// 地址：0x12c40
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void FUN_00012c40(void)

{
  if (DAT_00026914 == 0) {
    return;
  }
  trie_free();
  return;
}
