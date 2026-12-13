// 功能：通过过程链接表转发对 trie_free 的调用。
// 名称：trie_free
// 地址：0x10bdc
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

void trie_free(void)

{
  trie_free();
  return;
}
