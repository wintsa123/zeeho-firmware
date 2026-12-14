// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite，使用字符串 "entryCount=%d "，并访问全局量 DAT_000b0884，根据条件分支处理。
// 名称：FUN_0001f348
// 地址：0x1f348
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001f348(FILE *param_1,int param_2)

{
  size_t *psVar1;
  int iVar2;

  psVar1 = *(size_t **)(param_2 + 0x20);
  fprintf(param_1,"entryCount=%d\n",(uint)*(ushort *)(param_2 + 0xc));
  if (*(short *)(param_2 + 0xc) != 0) {
    iVar2 = 0;
    do {
      fwrite("  file \"",1,8,param_1);
      iVar2 = iVar2 + 1;
      fwrite((void *)psVar1[1],*psVar1,1,param_1);
      fwrite(&DAT_000b0884,1,2,param_1);
      psVar1 = (size_t *)psVar1[6];
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0xc));
  }
  return;
}
