// 功能：实现 putpwent：处理相关业务逻辑；调用 FUN_41e1e8b0、coprocessor_movefromRt、FUN_41e1e8fc、fprintf、free，使用字符串 "%s:%s:::%s:%s:%s "，并访问全局量 LAB_41de3be2，根据条件分支处理。
// 名称：putpwent
// 地址：0x41de3b68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int putpwent(passwd *__p,FILE *__f)

{
  int iVar1;
  char *param4;
  uint uVar2;
  char *pcVar3;
  char *param2;
  char *param3;
  char *pcVar4;
  ulong param4_00;
  ulong param5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  void *local_1c [2];

  if ((((__f == (FILE *)0x0 || __p == (passwd *)0x0) || (__p->pw_name == (char *)0x0)) ||
      (iVar1 = FUN_41e1e8b0(), iVar1 == 0)) ||
     (((iVar1 = FUN_41e1e8b0(__p->pw_passwd), iVar1 == 0 ||
       (iVar1 = FUN_41e1e8b0(__p->pw_dir), iVar1 == 0)) ||
      (iVar1 = FUN_41e1e8b0(__p->pw_shell), iVar1 == 0)))) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
    return -1;
  }
  param4 = (char *)FUN_41e1e8fc(__p->pw_gecos,local_1c);
  if (param4 == (char *)0x0) {
    return -1;
  }
  param2 = __p->pw_name;
  param3 = __p->pw_passwd;
  if ((*param2 - 0x2bU & 0xfd) == 0) {
    if (param3 == (char *)0x0) {
      param3 = "";
    }
    pcVar3 = __p->pw_dir;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "";
    }
    pcVar4 = __p->pw_shell;
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "";
    }
    uVar2 = fprintf(__f,"%s:%s:::%s:%s:%s\n",param2,param3,param4,pcVar3,pcVar4);
    goto LAB_41de3be2;
  }
  if (param3 == (char *)0x0) {
    pcVar3 = __p->pw_dir;
    param4_00 = __p->pw_uid;
    param5 = __p->pw_gid;
    param3 = "";
    if (pcVar3 == (char *)0x0) goto LAB_41de3c1c;
LAB_41de3bc8:
    pcVar4 = __p->pw_shell;
  }
  else {
    pcVar3 = __p->pw_dir;
    param4_00 = __p->pw_uid;
    param5 = __p->pw_gid;
    if (pcVar3 != (char *)0x0) goto LAB_41de3bc8;
LAB_41de3c1c:
    pcVar4 = __p->pw_shell;
    pcVar3 = "";
  }
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "";
  }
  uVar2 = fprintf(__f,"%s:%s:%lu:%lu:%s:%s:%s\n",param2,param3,param4_00,param5,param4,pcVar3,pcVar4
                 );
LAB_41de3be2:
  free(local_1c[0]);
  return uVar2 & (int)uVar2 >> 0x1f;
}
