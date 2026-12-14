// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、mkstemp64、__errno_location、strlen、write，使用字符串 "%s/.temp.XXXXXX"，根据条件分支处理。
// 名称：FUN_00013234
// 地址：0x13234
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013234(char *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  size_t __n;
  char *pcVar3;
  char *param0;
  char acStack_2018 [4096];
  char acStack_1018 [4096];

  snprintf(acStack_2018,0x1000,"%s/.temp.XXXXXX","/media/flash/nvm");
  iVar1 = mkstemp64(acStack_2018);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = "<3>init: Unable to write persistent property to temp file %s errno: %d\n";
    param0 = (char *)*piVar2;
  }
  else {
    __n = strlen(param_2);
    write(iVar1,param_2,__n);
    fsync(iVar1);
    close(iVar1);
    param0 = acStack_1018;
    snprintf(param0,0x1000,"%s/%s","/media/flash/nvm",param_1);
    iVar1 = rename(acStack_2018,param0);
    if (iVar1 == 0) {
      return;
    }
    unlink(acStack_2018);
    pcVar3 = "<3>init: Unable to rename persistent property file %s to %s\n";
  }
  FUN_00017cdc(3,pcVar3,acStack_2018,param0);
  return;
}
