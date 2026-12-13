// 功能：功能未能确认；可见对 __xstat64 的调用。
// 名称：FUN_41da71a0
// 地址：0x41da71a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41da71a0(char *param_1)

{
  int iVar1;
  stat64 sStack_70;

  iVar1 = __xstat64(3,param_1,&sStack_70);
  if (iVar1 == 0) {
    return (sStack_70.st_mode & 0xf000) == 0x4000;
  }
  return false;
}
