// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_getenv、geteuid、getpwuid_r、curl_maprintf、FUN_0003bd9c，使用字符串 "%s%s.netrc"，并访问全局量 DAT_0005d418，根据条件分支处理。
// 名称：FUN_0003c128
// 地址：0x3c128
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c128(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  __uid_t __uid;
  char *pcVar4;
  passwd *local_440;
  passwd pStack_43c;
  char acStack_420 [1024];

  if (param_4 == 0) {
    pcVar2 = (char *)curl_getenv(&DAT_0005d418);
    pcVar4 = pcVar2;
    if (pcVar2 == (char *)0x0) {
      __uid = geteuid();
      iVar3 = getpwuid_r(__uid,&pStack_43c,acStack_420,0x400,&local_440);
      if (((iVar3 != 0) || (local_440 == (passwd *)0x0)) ||
         (pcVar4 = pStack_43c.pw_dir, pStack_43c.pw_dir == (char *)0x0)) {
        return 1;
      }
    }
    iVar3 = curl_maprintf("%s%s.netrc",pcVar4,&DAT_00063248);
    if (iVar3 != 0) {
      uVar1 = FUN_0003bd9c(param_1,param_2,param_3,iVar3);
      (*DAT_00075874)(iVar3);
      (*DAT_00075874)(pcVar2);
      return uVar1;
    }
    uVar1 = 0xffffffff;
    (*DAT_00075874)(pcVar2);
  }
  else {
    uVar1 = FUN_0003bd9c();
  }
  return uVar1;
}
