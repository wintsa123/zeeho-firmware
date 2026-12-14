// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011c14、lseek、__errno_location、fprintf、strerror，使用字符串 "%s: error!: cannot seek mtd%d to offset %lld "，并访问全局量 LAB_00012f60，根据条件分支处理。
// 名称：FUN_00012eb8
// 地址：0x12eb8
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00012eb8(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  char *param5;
  int iVar4;
  FILE *param0;
  int __errnum;

  if ((param_3 < param_1[0x38] && -1 < param_3) ||
     (iVar4 = FUN_00011c14(*param_1,param_1[0x38]), iVar4 == 0)) {
    if (param_4 < 0) {
      iVar4 = param_1[0x39];
    }
    else {
      iVar4 = param_1[0x39];
      if (param_4 + param_6 <= iVar4) {
        iVar4 = param_3 * iVar4 + param_4;
        _Var1 = lseek(param_2,iVar4,0);
        if (_Var1 != iVar4) {
          piVar3 = __errno_location();
          __errnum = *piVar3;
          fprintf(stderr,"%s: error!: cannot seek mtd%d to offset %lld\n","libmtd",*param_1,
                  (longlong)iVar4);
          param0 = stderr;
          param5 = strerror(__errnum);
LAB_00012f60:
          fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
          return -1;
        }
        if (0 < param_6) {
          iVar4 = 0;
          do {
            sVar2 = read(param_2,(void *)(param_5 + iVar4),param_6 - iVar4);
            if (sVar2 < 0) {
              piVar3 = __errno_location();
              __errnum = *piVar3;
              fprintf(stderr,
                      "%s: error!: cannot read %d bytes from mtd%d (eraseblock %d, offset %d)\n",
                      "libmtd",param_6 - iVar4,*param_1,param_3,iVar4 + param_4);
              param0 = stderr;
              param5 = strerror(__errnum);
              goto LAB_00012f60;
            }
            iVar4 = iVar4 + sVar2;
          } while (iVar4 < param_6);
        }
        return 0;
      }
    }
    fprintf(stderr,"%s: error!: bad offset %d or length %d, mtd%d eraseblock size is %d\n","libmtd",
            param_4,param_6,*param_1,iVar4);
    piVar3 = __errno_location();
    iVar4 = -1;
    *piVar3 = 0x16;
  }
  return iVar4;
}
