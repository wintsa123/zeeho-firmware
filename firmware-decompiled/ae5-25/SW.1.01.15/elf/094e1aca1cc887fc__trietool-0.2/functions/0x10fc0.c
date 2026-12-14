// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、trie_new_from_file、fopen、fprintf、alpha_map_new，使用字符串 "%s/%s.tri"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010fc0
// 地址：0x10fc0
// 组件：trietool-0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  uint local_128;
  uint uStack_124;
  char acStack_120 [256];

  snprintf(acStack_120,0x100,"%s/%s.tri",(char *)*param_1,(char *)param_1[1]);
  iVar1 = trie_new_from_file(acStack_120);
  param_1[4] = iVar1;
  if (iVar1 == 0) {
    snprintf(acStack_120,0x100,"%s/%s.abm",(char *)*param_1,(char *)param_1[1]);
    __stream = fopen(acStack_120,"r");
    if (__stream == (FILE *)0x0) {
      fprintf(stderr,"Cannot open alphabet map file %s\n",acStack_120);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = alpha_map_new();
      while( true ) {
        pcVar3 = fgets(acStack_120,0x100,__stream);
        if (pcVar3 == (char *)0x0) break;
        iVar1 = __isoc99_sscanf(acStack_120);
        if (iVar1 == 2) {
          if ((int)uStack_124 < (int)local_128) {
            fprintf(stderr,"Range begin (%x) > range end (%x)\n",local_128,uStack_124);
          }
          else {
            alpha_map_add_range(uVar2);
          }
        }
      }
      uVar4 = trie_new(uVar2," [ %x , %x ] ",&local_128,&uStack_124);
      param_1[4] = uVar4;
      alpha_map_free(uVar2);
      fclose(__stream);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
