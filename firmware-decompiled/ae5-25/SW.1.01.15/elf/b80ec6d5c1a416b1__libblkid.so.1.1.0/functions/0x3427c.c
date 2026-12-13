// 功能：功能未能确认；可见对 getenv、strtoul 的调用。
// 名称：FUN_0003427c
// 地址：0x3427c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0003427c(void)

{
  uint uVar1;
  FILE *param0;
  char *__nptr;
  ulong uVar2;
  int iVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __pid_t param2;
  __gid_t _Var6;
  __gid_t _Var7;
  char *local_14;

  if (DAT_0004f8a8 != 0) {
    return;
  }
  __nptr = getenv("ULPATH_DEBUG");
  if (__nptr == (char *)0x0) {
LAB_000342bc:
    DAT_0004f8a8 = 2;
  }
  else {
    uVar2 = strtoul(__nptr,&local_14,0);
    if ((local_14 == (char *)0x0) || (iVar3 = strcmp(local_14,"all"), iVar3 != 0)) {
      DAT_0004f8a8 = uVar2;
      if (uVar2 == 0) goto LAB_000342bc;
    }
    else {
      DAT_0004f8a8 = 0xffff;
    }
    uVar1 = DAT_0004f8a8;
    _Var4 = getuid();
    _Var5 = geteuid();
    if (_Var4 == _Var5) {
      _Var6 = getgid();
      _Var7 = getegid();
      if (_Var6 == _Var7) {
        DAT_0004f8a8 = uVar1 | 2;
        return;
      }
    }
    param0 = stderr;
    DAT_0004f8a8 = uVar1 | 0x1000000;
    param2 = getpid();
    fprintf(param0,"%d: %s: don\'t print memory addresses (SUID executable).\n",param2,"ulpath");
    DAT_0004f8a8 = DAT_0004f8a8 | 2;
  }
  return;
}
