// 功能：实现 cuserid：处理相关业务逻辑；调用 geteuid、getpwuid_r、strncpy，操作全局量 DAT_41e62ae0，根据条件分支处理，返回处理结果。
// 名称：cuserid
// 地址：0x41da31b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * cuserid(char *__s)

{
  __uid_t __uid;
  int iVar1;
  char *pcVar2;
  passwd *local_430;
  passwd pStack_42c;
  char acStack_410 [1028];

  __uid = geteuid();
  iVar1 = getpwuid_r(__uid,&pStack_42c,acStack_410,0x400,&local_430);
  if ((iVar1 == 0) && (local_430 != (passwd *)0x0)) {
    if (__s == (char *)0x0) {
      __s = &DAT_41e62ae0;
    }
    __s[8] = '\0';
    pcVar2 = strncpy(__s,local_430->pw_name,8);
  }
  else {
    pcVar2 = (char *)0x0;
    if (__s != (char *)0x0) {
      *__s = '\0';
      return __s;
    }
  }
  return pcVar2;
}
