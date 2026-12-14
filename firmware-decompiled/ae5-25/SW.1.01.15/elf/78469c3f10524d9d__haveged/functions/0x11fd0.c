// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fwrite、fputc、exit，使用字符串 " Usage: %s [options] "，并访问全局量 DAT_000240f0，根据条件分支处理。
// 名称：FUN_00011fd0
// 地址：0x11fd0
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00011fd0(int param_1,int param_2)

{
  char *param4;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *local_14;

  fprintf(stderr,"\nUsage: %s [options]\n\n",(char *)*DAT_000240f0);
  fwrite("Collect entropy and feed into random pool or write to file.\n",1,0x3c,stderr);
  fwrite("  Options:\n",1,0xb,stderr);
  uVar1 = *(uint *)(param_2 + 0xc);
  if (uVar1 != 0) {
    local_14 = "  ";
    iVar3 = 0;
    iVar4 = param_2 + 0x10;
LAB_00012056:
    do {
      iVar2 = iVar3;
      iVar3 = iVar2 + 4;
      if (*(byte *)(&DAT_000240f4)[iVar2] != uVar1) {
        if (iVar3 < param_1 * 4) goto LAB_00012056;
      }
      param4 = local_14;
      if (*(int *)(iVar4 + -0xc) != 0) {
        param4 = "[]";
      }
      fprintf(stderr,"     --%-10s, -%c %s %s\n",*(char **)(iVar4 + -0x10),(uchar)uVar1,param4,
              (char *)(&DAT_00024100)[iVar2]);
      uVar1 = *(uint *)(iVar4 + 0xc);
      iVar4 = iVar4 + 0x10;
    } while (uVar1 != 0);
  }
  fputc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
