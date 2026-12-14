// 功能：实现 ttyslot：处理相关业务逻辑；调用 sysconf、setttyent、ttyname_r、rindex、getttyent，操作全局量 LAB_41e05a08，根据条件分支处理，包含循环遍历。
// 名称：ttyslot
// 地址：0x41e059d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ttyslot(void)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  size_t __buflen;
  char *__s2;
  char acStack_18 [4];

  lVar1 = sysconf(0x48);
  __buflen = lVar1 + 1;
  if (__buflen == 0) {
    __buflen = 0x20;
  }
  iVar6 = -(__buflen + 7 & 0xfffffff8);
  __s2 = acStack_18 + iVar6;
  setttyent();
  iVar2 = 0;
  while( true ) {
    iVar5 = iVar2 + 1;
    iVar2 = ttyname_r(iVar2,acStack_18 + iVar6,__buflen);
    if (iVar2 == 0) break;
    iVar2 = iVar5;
    if (iVar5 == 3) goto LAB_41e05a08;
  }
  pcVar3 = rindex(acStack_18 + iVar6,0x2f);
  if (pcVar3 != (char *)0x0) {
    __s2 = pcVar3 + 1;
  }
  iVar6 = 1;
  while (puVar4 = (undefined4 *)getttyent(), puVar4 != (undefined4 *)0x0) {
    iVar2 = strcmp((char *)*puVar4,__s2);
    if (iVar2 == 0) {
      endttyent();
      return iVar6;
    }
    iVar6 = iVar6 + 1;
  }
LAB_41e05a08:
  endttyent();
  return 0;
}
