// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 trie_is_dirty、snprintf、trie_save、fprintf、trie_free，使用字符串 "%s/%s.tri"，根据条件分支处理，返回处理结果。
// 名称：FUN_00011100
// 地址：0x11100
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00011100(undefined4 *param_1)

{
  int iVar1;
  char acStack_108 [256];

  iVar1 = trie_is_dirty(param_1[4]);
  if (iVar1 != 0) {
    snprintf(acStack_108,0x100,"%s/%s.tri",(char *)*param_1,(char *)param_1[1]);
    iVar1 = trie_save(param_1[4],acStack_108);
    if (iVar1 != 0) {
      fprintf(stderr,"Cannot save trie to %s\n",acStack_108);
      return 0xffffffff;
    }
  }
  trie_free(param_1[4]);
  return 0;
}
