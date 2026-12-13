// 功能：功能未能确认；可见对 statfs 的调用。
// 名称：statvfs
// 地址：0x41dfcfe0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int statvfs(char *__file,statvfs *__buf)

{
  int iVar1;
  statfs sStack_50;

  iVar1 = statfs(__file,&sStack_50);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    FUN_41e02774(__file,__buf,&sStack_50,0xffffffff);
    iVar1 = 0;
  }
  return iVar1;
}
