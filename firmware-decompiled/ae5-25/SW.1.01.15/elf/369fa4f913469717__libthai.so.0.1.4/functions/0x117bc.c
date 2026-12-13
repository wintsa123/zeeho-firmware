// 功能：功能未能确认；可见对 trie_free 的调用。
// 名称：_libthai_on_unload
// 地址：0x117bc
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void _libthai_on_unload(void)

{
  if (DAT_00026914 == 0) {
    return;
  }
  trie_free();
  return;
}
