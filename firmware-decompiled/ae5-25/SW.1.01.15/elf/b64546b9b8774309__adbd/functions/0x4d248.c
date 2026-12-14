// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、strcasecmp、strncmp，根据条件分支处理，返回处理结果。
// 名称：FUN_0004d248
// 地址：0x4d248
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d248(int *param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  undefined4 uVar4;
  char *local_c;

  local_c = (char *)param_2[2];
  __s = (char *)param_1[2];
  pcVar1 = strchr(local_c,0x40);
  pcVar2 = strchr(__s,0x40);
  if (pcVar2 == (char *)0x0) {
    uVar4 = 0x35;
  }
  else if ((pcVar1 == (char *)0x0) && (*local_c == '.')) {
    if ((*param_2 < *param_1) &&
       (iVar3 = strcasecmp(local_c,__s + (*param_1 - *param_2)), iVar3 == 0)) {
      return 0;
    }
    uVar4 = 0x2f;
  }
  else {
    if (pcVar1 != (char *)0x0) {
      if (pcVar1 != local_c) {
        if ((int)pcVar1 - (int)local_c != (int)pcVar2 - (int)__s) {
          return 0x2f;
        }
        iVar3 = strncmp(local_c,__s,(int)pcVar2 - (int)__s);
        if (iVar3 != 0) {
          return 0x2f;
        }
      }
      local_c = pcVar1 + 1;
    }
    iVar3 = strcasecmp(local_c,pcVar2 + 1);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x2f;
    }
  }
  return uVar4;
}
