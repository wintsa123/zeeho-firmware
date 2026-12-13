// 功能：功能未能确认；函数体调用了 FUN_41e2bae8。
// 名称：ptsname
// 地址：0x41e2bcec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ptsname(int __fd)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_70 [104];

  iVar1 = FUN_41e2bae8(__fd,&DAT_41e64460,0x1e,auStack_70);
  if (iVar1 == 0) {
    pcVar2 = &DAT_41e64460;
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}
