// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：tempnam
// 地址：0x41da715c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * tempnam(char *__dir,char *__pfx)

{
  int iVar1;
  char *pcVar2;
  char acStack_1008 [4096];

  iVar1 = FUN_41da71d0(acStack_1008,0x1000,__dir,__pfx,1);
  if ((iVar1 == 0) && (iVar1 = FUN_41da72dc(acStack_1008,0,0,2), iVar1 == 0)) {
    pcVar2 = strdup(acStack_1008);
    return pcVar2;
  }
  return (char *)0x0;
}
