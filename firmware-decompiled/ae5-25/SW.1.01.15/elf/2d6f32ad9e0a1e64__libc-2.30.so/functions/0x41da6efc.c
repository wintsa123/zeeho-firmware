// 功能：实现 psignal：处理相关业务逻辑；调用 dcgettext、FUN_41db7a70、asprintf、free，使用字符串 "%s%s%s "，并访问全局量 DAT_41e45c00，根据条件分支处理。
// 名称：psignal
// 地址：0x41da6efc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void psignal(int __sig,char *__s)

{
  undefined4 uVar1;
  char *__fmt;
  int iVar2;
  undefined1 *puVar3;
  char *local_1c [2];

  if (__s == (char *)0x0) {
    puVar3 = &DAT_41e45c00;
    __s = "";
  }
  else if (*__s == '\0') {
    puVar3 = &DAT_41e45c00;
    __s = "";
  }
  else {
    puVar3 = &DAT_41e476f8;
  }
  if (((uint)__sig < 0x41) && (*(int *)(sys_siglist + __sig * 4) != 0)) {
    uVar1 = dcgettext(&_libc_intl_domainname,*(int *)(sys_siglist + __sig * 4),5);
    FUN_41db7a70(0,"%s%s%s\n",__s,puVar3,uVar1);
    return;
  }
  __fmt = (char *)dcgettext(&_libc_intl_domainname,"%s%sUnknown signal %d\n",5);
  iVar2 = asprintf(local_1c,__fmt,__s,puVar3,__sig);
  if (iVar2 < 0) {
    uVar1 = dcgettext(&_libc_intl_domainname,"Unknown signal",5);
    FUN_41db7a70(0,"%s%s%s\n",__s,puVar3,uVar1);
    return;
  }
  FUN_41db7a70(0,"%s",local_1c[0]);
  free(local_1c[0]);
  return;
}
