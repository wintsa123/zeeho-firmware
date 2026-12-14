// 功能：实现 getlogin：处理相关业务逻辑；调用 FUN_41e2a41c、ttyname_r、coprocessor_movefromRt、setutent、strncpy，操作全局量 DAT_41e642a0，根据条件分支处理，返回处理结果。
// 名称：getlogin
// 地址：0x41e2a290
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getlogin(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_514;
  undefined1 auStack_510 [8];
  char acStack_508 [376];
  undefined1 auStack_390 [384];
  char acStack_210 [5];
  char acStack_20b [515];

  iVar2 = FUN_41e2a41c(&DAT_41e642a0,0x21);
  if (iVar2 < 0) {
    iVar2 = ttyname_r(0,acStack_210,0x200);
    if (iVar2 != 0) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(int *)((undefined *)0x8 + iVar3) = iVar2;
      return (char *)0x0;
    }
    setutent();
    strncpy(acStack_508,acStack_20b,0x20);
    iVar2 = getutline_r(auStack_510,auStack_390,&local_514);
    if (iVar2 < 0) {
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      pcVar1 = (char *)0x0;
      if (*(int *)((undefined *)0x8 + iVar2) == 3) {
        *(undefined4 *)((undefined *)0x8 + iVar2) = 2;
      }
    }
    else {
      pcVar1 = strncpy(&DAT_41e642a0,(char *)(local_514 + 0x2c),0x20);
      pcVar1[0x20] = '\0';
    }
    endutent();
    return pcVar1;
  }
  if (iVar2 == 0) {
    return &DAT_41e642a0;
  }
  return (char *)0x0;
}
