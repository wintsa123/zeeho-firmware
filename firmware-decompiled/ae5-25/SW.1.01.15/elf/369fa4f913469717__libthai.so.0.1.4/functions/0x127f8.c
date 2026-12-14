// 功能：实现 thunk_FUN_00012c40：处理相关业务逻辑；调用 trie_free，操作全局量 DAT_00026914，根据条件分支处理。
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
