// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 open、read、__errno_location、fprintf、strerror，使用字符串 "%s: error!: cannot read "%s" "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011708
// 地址：0x11708
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00011708(char *param_1,longlong *param_2)

{
  FILE *pFVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;

  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  local_4c = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1e = (undefined2)uStack_48;
  uStack_1c = (undefined2)((uint)uStack_48 >> 0x10);
  uStack_38 = uStack_48;
  uStack_30 = uStack_48;
  uStack_28 = uStack_48;
  __fd = open(param_1,0x80000);
  iVar3 = __fd;
  if (__fd != -1) {
    sVar2 = read(__fd,&local_4c,0x32);
    if (sVar2 == -1) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",param_1);
      pFVar1 = stderr;
      pcVar5 = strerror(iVar3);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar3,pcVar5);
    }
    else if (sVar2 == 0x32) {
      fprintf(stderr,"%s: error!: contents of \"%s\" is too long\n","libmtd",param_1);
      piVar4 = __errno_location();
      *piVar4 = 0x16;
    }
    else {
      *param_2 = 0;
      iVar3 = __isoc99_sscanf(&local_4c,"%lld\n",param_2);
      if (iVar3 == 1) {
        if (-1 < *(int *)((int)param_2 + 4)) {
          iVar3 = close(__fd);
          if (iVar3 == 0) {
            return 0;
          }
          piVar4 = __errno_location();
          iVar3 = *piVar4;
          fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",param_1);
          pFVar1 = stderr;
          pcVar5 = strerror(iVar3);
          fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar3,pcVar5);
          return -1;
        }
        fprintf(stderr,"%s: error!: negative value %lld in \"%s\"\n","libmtd",*param_2,param_1);
        piVar4 = __errno_location();
        *piVar4 = 0x16;
      }
      else {
        fprintf(stderr,"%s: error!: cannot read integer from \"%s\"\n\n","libmtd",param_1);
        piVar4 = __errno_location();
        *piVar4 = 0x16;
      }
    }
    iVar3 = -1;
    close(__fd);
  }
  return iVar3;
}
