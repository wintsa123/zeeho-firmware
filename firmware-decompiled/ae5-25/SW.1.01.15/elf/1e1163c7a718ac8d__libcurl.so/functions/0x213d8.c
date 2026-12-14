// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、geteuid、getpwuid_r、strpbrk、access，使用字符串 "NTLMUSER"，并访问全局量 LAB_0002140c，根据条件分支处理。
// 名称：FUN_000213d8
// 地址：0x213d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000213d8(undefined4 param_1,int *param_2,__pid_t *param_3,char *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  int *piVar5;
  undefined4 uVar6;
  __uid_t _Var7;
  passwd *local_550;
  int local_54c;
  int local_548;
  passwd local_544;
  undefined1 auStack_528 [256];
  char acStack_428 [1028];

  if ((*param_2 != -1) || (*param_3 != 0)) {
    return 0;
  }
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) goto LAB_0002140c;
  pcVar1 = getenv("NTLMUSER");
  if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) &&
     ((pcVar1 = getenv("LOGNAME"), pcVar1 == (char *)0x0 || (*pcVar1 == '\0')))) {
    pcVar1 = getenv("USER");
    if (pcVar1 == (char *)0x0) {
      _Var7 = geteuid();
      iVar2 = getpwuid_r(_Var7,&local_544,acStack_428,0x400,&local_550);
      if ((iVar2 != 0) || (local_550 == (passwd *)0x0)) goto LAB_0002140c;
LAB_00021614:
      pcVar1 = local_544.pw_name;
      if (local_544.pw_name == (char *)0x0) goto LAB_0002140c;
    }
    else {
      if (*pcVar1 != '\0') goto LAB_00021578;
      _Var7 = geteuid();
      iVar2 = getpwuid_r(_Var7,&local_544,acStack_428,0x400,&local_550);
      if ((iVar2 == 0) && (local_550 != (passwd *)0x0)) goto LAB_00021614;
    }
    if (*pcVar1 != '\0') {
      param_4 = pcVar1;
    }
  }
  else {
LAB_00021578:
    param_4 = pcVar1;
  }
LAB_0002140c:
  pcVar1 = strpbrk(param_4,"\\/");
  if (pcVar1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (*DAT_0007587c)(param_4);
    if (iVar2 == 0) {
      return 0x1b;
    }
    pcVar1[iVar2 - (int)param_4] = '\0';
    param_4 = param_4 + (int)(pcVar1 + (1 - (int)param_4));
  }
  iVar3 = access("/usr/bin/ntlm_auth",1);
  if (iVar3 == 0) {
    iVar3 = socketpair(1,1,0,&local_54c);
    if (iVar3 == 0) {
      _Var4 = fork();
      if (_Var4 != -1) {
        if (_Var4 != 0) {
          close(local_548);
          *param_2 = local_54c;
          *param_3 = _Var4;
          (*DAT_00075874)(iVar2);
          (*DAT_00075874)(0);
          return 0;
        }
        close(local_54c);
        iVar3 = dup2(local_548,0);
        if (iVar3 == -1) {
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          uVar6 = FUN_00046d4c(iVar2,auStack_528,0x100);
          FUN_00020dc4(param_1,"Could not redirect child stdin. errno %d: %s",iVar2,uVar6);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        iVar3 = dup2(local_548,1);
        if (iVar3 == -1) {
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          uVar6 = FUN_00046d4c(iVar2,auStack_528,0x100);
          FUN_00020dc4(param_1,"Could not redirect child stdout. errno %d: %s",iVar2,uVar6);
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        if (iVar2 == 0) {
          execl("/usr/bin/ntlm_auth","/usr/bin/ntlm_auth","--helper-protocol","ntlmssp-client-1",
                "--use-cached-creds","--username",param_4,0);
        }
        else {
          execl("/usr/bin/ntlm_auth","/usr/bin/ntlm_auth","--helper-protocol","ntlmssp-client-1",
                "--use-cached-creds","--username",param_4,"--domain",iVar2,0);
        }
        close(local_548);
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        uVar6 = FUN_00046d4c(iVar2,auStack_528,0x100);
        FUN_00020dc4(param_1,"Could not execl(). errno %d: %s",iVar2,uVar6);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      close(local_54c);
      close(local_548);
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      uVar6 = FUN_00046d4c(iVar3,auStack_528,0x100);
      FUN_00020dc4(param_1,"Could not fork. errno %d: %s",iVar3,uVar6);
    }
    else {
      piVar5 = __errno_location();
      iVar3 = *piVar5;
      uVar6 = FUN_00046d4c(iVar3,auStack_528,0x100);
      FUN_00020dc4(param_1,"Could not open socket pair. errno %d: %s",iVar3,uVar6);
    }
  }
  else {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    uVar6 = FUN_00046d4c(iVar3,auStack_528,0x100);
    FUN_00020dc4(param_1,"Could not access ntlm_auth: %s errno %d: %s","/usr/bin/ntlm_auth",iVar3,
                 uVar6);
  }
  (*DAT_00075874)(iVar2);
  (*DAT_00075874)(0);
  return 9;
}
