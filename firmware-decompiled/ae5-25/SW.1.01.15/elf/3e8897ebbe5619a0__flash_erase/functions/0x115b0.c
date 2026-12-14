// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、read、fprintf、__errno_location、close，使用字符串 "%s: error!: contents of "%s" is too long "，并访问全局量 LAB_00011630，根据条件分支处理。
// 名称：FUN_000115b0
// 地址：0x115b0
// 组件：flash_erase
// 反编译器：Ghidra 12.2

size_t FUN_000115b0(char *param_1,void *param_2,size_t param_3)

{
  FILE *pFVar1;
  int iVar2;
  size_t sVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  int __errnum;
  undefined1 auStack_1c [4];

  iVar2 = open(param_1,0x80000);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  sVar3 = read(iVar2,param_2,param_3);
  if (sVar3 != 0xffffffff) {
    if (param_3 == sVar3) {
      fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",param_1);
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      goto LAB_00011630;
    }
    *(undefined1 *)((int)param_2 + sVar3) = 0;
    sVar4 = read(iVar2,auStack_1c,1);
    if (sVar4 != 1) {
      if (sVar4 == 0) {
        iVar2 = close(iVar2);
        if (iVar2 == 0) {
          return sVar3;
        }
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",param_1);
        pFVar1 = stderr;
        pcVar6 = strerror(iVar2);
        fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
        return 0xffffffff;
      }
      fprintf(stderr,"%s: error!: file \"%s\" contains too much data (> %d bytes)\n","libmtd",
              param_1,param_3);
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      goto LAB_00011630;
    }
  }
  piVar5 = __errno_location();
  __errnum = *piVar5;
  fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",param_1);
  pFVar1 = stderr;
  pcVar6 = strerror(__errnum);
  fprintf(pFVar1,"%*serror %d (%s)\n",8,"",__errnum,pcVar6);
LAB_00011630:
  close(iVar2);
  return 0xffffffff;
}
