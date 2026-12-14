// 功能：实现 fexecve：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10、snprintf、execve、__xstat，使用字符串 "/proc/self/fd/%d"，并访问全局量 DAT_41e45c00，根据条件分支处理。
// 名称：fexecve
// 地址：0x41de4e98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fexecve(int __fd,char **__argv,char **__envp)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_8c [28];
  stat sStack_70;

  if ((__argv == (char **)0x0 || __envp == (char **)0x0) || __fd < 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return -1;
  }
  uVar1 = FUN_41d88d10(__fd,&DAT_41e45c00,__argv,__envp);
  if (uVar1 < 0xfffff001) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)((undefined *)0x8 + iVar3);
  }
  else {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -uVar1;
    *(int *)((undefined *)0x8 + iVar3) = iVar2;
  }
  if (iVar2 != 0x26) {
    return -1;
  }
  snprintf(acStack_8c,0x1b,"/proc/self/fd/%d",__fd);
  execve(acStack_8c,__argv,__envp);
  uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
  iVar2 = __xstat(3,"/proc/self/fd",&sStack_70);
  if ((iVar2 != 0) && (*(int *)((undefined *)0x8 + iVar3) == 2)) {
    uVar4 = 0x26;
  }
  *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  return -1;
}
