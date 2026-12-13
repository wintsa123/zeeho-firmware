// 功能：功能未能确认；可见对 trie_free 的调用。
// 名称：thunk_FUN_00012c40
// 地址：0x127f8
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void thunk_FUN_00012c40(void)

{
  if (DAT_00026914 == 0) {
    return;
  }
  trie_free();
  return;
}
