// 功能：功能未能确认；函数体调用了 FUN_41e2bae8。
// 名称：ptsname_r
// 地址：0x41e2bd10
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ptsname_r(int __fd,char *__buf,size_t __buflen)

{
  int iVar1;
  undefined1 auStack_70 [108];

  iVar1 = FUN_41e2bae8(__fd,__buf,__buflen,auStack_70);
  return iVar1;
}
