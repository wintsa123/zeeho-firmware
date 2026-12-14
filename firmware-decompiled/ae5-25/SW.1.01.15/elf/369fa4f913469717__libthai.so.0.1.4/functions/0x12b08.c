// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、snprintf、trie_new_from_file，使用字符串 "LIBTHAI_DICTDIR"，并访问全局量 DAT_00026914，根据条件分支处理。
// 名称：FUN_00012b08
// 地址：0x12b08
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

void FUN_00012b08(void)

{
  char *param3;
  char acStack_210 [512];

  if (DAT_00026914 == 0) {
    param3 = getenv("LIBTHAI_DICTDIR");
    if (param3 != (char *)0x0) {
      snprintf(acStack_210,0x200,"%s/%s.tri",param3,"thbrk");
      DAT_00026914 = trie_new_from_file(acStack_210);
      if (DAT_00026914 != 0) {
        return;
      }
    }
    DAT_00026914 = trie_new_from_file("/usr/local/share/libthai/thbrk.tri");
  }
  return;
}
