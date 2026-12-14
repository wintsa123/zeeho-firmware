// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00023ba0、send、__errno_location、recv，操作全局量 LAB_00021830、LAB_00021802，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021750
// 地址：0x21750
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00021750(size_t *param_1,void *param_2,int *param_3,int *param_4,char *param_5,int param_6)

{
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  undefined1 auStack_38 [20];

  __n = strlen(param_5);
  FUN_00023ba0(auStack_38,100000);
  for (; __n != 0; __n = __n - sVar1) {
    while (sVar1 = send(*param_3,param_5,__n,0x4000), sVar1 == -1) {
      piVar5 = __errno_location();
      if (*piVar5 != 4) goto LAB_00021830;
    }
    param_5 = param_5 + sVar1;
  }
  do {
    while (sVar1 = recv(*param_3,param_2,*param_1,0), sVar1 == -1) {
      piVar5 = __errno_location();
      if (*piVar5 != 4) {
LAB_00021830:
        FUN_00023bac(auStack_38);
        return 9;
      }
    }
    if ((sVar1 == 0) || (iVar2 = thunk_FUN_00023ad8(auStack_38,param_2,sVar1), iVar2 != 0))
    goto LAB_00021830;
    uVar3 = FUN_00023c74(auStack_38);
    pcVar4 = (char *)FUN_00023c6c(auStack_38);
  } while ((uVar3 == 0) || (pcVar4[uVar3 - 1] != '\n'));
  pcVar4[uVar3 - 1] = '\0';
  if ((param_6 == 1 && uVar3 == 3) || (uVar3 < 4)) goto LAB_00021830;
  if (param_6 == 1) {
    if ((*pcVar4 != 'Y') || (pcVar4[1] != 'R')) goto LAB_00021830;
  }
  else {
    if (param_6 != 2) goto LAB_00021802;
    if (*pcVar4 == 'K') {
      if (pcVar4[1] != 'K') goto LAB_00021830;
    }
    else if ((*pcVar4 != 'A') || (pcVar4[1] != 'F')) goto LAB_00021830;
  }
  if (pcVar4[2] == ' ') {
LAB_00021802:
    iVar2 = (*DAT_0007587c)(pcVar4 + 3);
    *param_4 = iVar2;
    FUN_00023bac(auStack_38);
    if (*param_4 == 0) {
      return 0x1b;
    }
    return 0;
  }
  goto LAB_00021830;
}
