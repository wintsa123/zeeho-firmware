// 功能：功能未能确认；可见对 statfs64 的调用。
// 名称：statvfs64
// 地址：0x41dfd03c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int statvfs64(char *__file,statvfs64 *__buf)

{
  int iVar1;
  statfs64 sStack_70;

  iVar1 = statfs64(__file,&sStack_70);
  if (iVar1 == 0) {
    FUN_41e027cc(__file,__buf,&sStack_70,0xffffffff);
    return 0;
  }
  return iVar1;
}
