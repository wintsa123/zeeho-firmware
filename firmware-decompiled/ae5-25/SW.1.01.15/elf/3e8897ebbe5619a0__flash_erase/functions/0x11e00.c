// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、sprintf、FUN_000115b0、__isoc99_sscanf、__errno_location，使用字符串 "%d:%d "，根据条件分支处理，返回处理结果。
// 名称：FUN_00011e00
// 地址：0x11e00
// 组件：flash_erase
// 反编译器：Ghidra 12.2

int FUN_00011e00(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char *__s;
  int iVar1;
  FILE *param0;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int param3;
  char *__s_00;
  int aiStack_58 [2];
  char acStack_50 [4];
  undefined1 auStack_4c [52];

  __s_00 = (char *)*param_1;
  sVar2 = strlen(__s_00);
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  __s = acStack_50 + iVar1;
  sprintf(__s,__s_00,param_2);
  iVar3 = FUN_000115b0(__s,auStack_4c,0x32);
  if (-1 < iVar3) {
    iVar3 = __isoc99_sscanf(auStack_4c,"%d:%d\n",param_3,param_4);
    if (iVar3 == 2) {
      if ((*param_3 < 0) || (*param_4 < 0)) {
        piVar4 = __errno_location();
        *piVar4 = 0x16;
        iVar3 = *param_4;
        param3 = *param_3;
        *(char **)((int)aiStack_58 + iVar1 + 4) = __s;
        *(int *)((int)aiStack_58 + iVar1) = iVar3;
        fprintf(stderr,"%s: error!: bad major:minor %d:%d in \"%s\"\n","libmtd",param3,
                *(int *)((int)aiStack_58 + iVar1),*(char **)((int)aiStack_58 + iVar1 + 4));
        iVar3 = -1;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      piVar4 = __errno_location();
      param0 = stderr;
      *piVar4 = 0x16;
      fprintf(param0,"%s: error!: \"%s\" does not have major:minor format\n","libmtd",__s);
      iVar3 = -1;
    }
  }
  return iVar3;
}
