// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00029f40、calloc、getpid、fprintf、FUN_00016648，使用字符串 "BLKID_CONF"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_00016910
// 地址：0x16910
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016910(char *param_1)

{
  FILE *pFVar1;
  undefined4 *__ptr;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  __pid_t _Var4;

  if ((param_1 == (char *)0x0) &&
     (param_1 = (char *)FUN_00029f40("BLKID_CONF"), param_1 == (char *)0x0)) {
    param_1 = "/etc/blkid.conf";
  }
  __ptr = calloc(1,0x14);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[3] = 0xffffffff;
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x1c < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","CONFIG");
      FUN_00016648("reading config file: %s.",param_1);
    }
    __stream = fopen64(param_1,"re");
    pFVar1 = stderr;
    if (__stream == (FILE *)0x0) {
      if (DAT_0004f5b4 << 0x1c < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","CONFIG");
        FUN_00016648("%s: does not exist, using built-in default",param_1);
      }
    }
    else {
      while (iVar2 = feof(__stream), iVar2 == 0) {
        iVar2 = FUN_00016680(__stream,__ptr);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          if (DAT_0004f5b4 << 0x1c < 0) {
            _Var4 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","CONFIG");
            FUN_00016648("%s: parse error",param_1);
          }
          free(__ptr);
          fclose(__stream);
          return (undefined4 *)0x0;
        }
      }
    }
    if (__ptr[2] == 0) {
      *__ptr = 0;
      __ptr[1] = 1;
      __ptr[2] = 2;
    }
    if (__ptr[4] == 0) {
      pcVar3 = strdup("/run/blkid/blkid.tab");
      __ptr[4] = pcVar3;
    }
    if (__ptr[3] == -1) {
      __ptr[3] = 1;
    }
    if (__stream != (FILE *)0x0) {
      fclose(__stream);
    }
  }
  return __ptr;
}
