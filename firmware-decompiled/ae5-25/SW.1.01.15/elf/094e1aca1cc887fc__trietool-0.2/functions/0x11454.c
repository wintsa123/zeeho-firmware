// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000111f4、trie_delete、fprintf，使用字符串 "No entry \'%s\'. Not deleted. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011454
// 地址：0x11454
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

int FUN_00011454(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  undefined1 auStack_420 [1028];

  if (param_1 < 1) {
    return 0;
  }
  puVar2 = param_2;
  do {
    while( true ) {
      puVar3 = puVar2 + 1;
      FUN_000111f4(*(undefined4 *)(param_3 + 8),*puVar2,auStack_420);
      iVar1 = trie_delete(*(undefined4 *)(param_3 + 0x10),auStack_420);
      if (iVar1 == 0) break;
      puVar2 = puVar3;
      if (puVar3 == param_2 + param_1) {
        return param_1;
      }
    }
    fprintf(stderr,"No entry \'%s\'. Not deleted.\n",(char *)*puVar2);
    puVar2 = puVar3;
  } while (puVar3 != param_2 + param_1);
  return param_1;
}
