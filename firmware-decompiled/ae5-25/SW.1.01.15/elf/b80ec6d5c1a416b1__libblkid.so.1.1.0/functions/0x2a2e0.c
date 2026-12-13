// 功能：功能未能确认；可见对 fcntl64、dup 的调用。
// 名称：FUN_0002a2e0
// 地址：0x2a2e0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002a2e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int __fd;
  uint uVar2;
  int iVar3;
  int *piVar4;

  iVar1 = fcntl64(param_1,0x406,param_2);
  if (((iVar1 < 0) && (__fd = dup(param_1), iVar1 = __fd, -1 < __fd)) &&
     ((uVar2 = fcntl64(__fd,1), (int)uVar2 < 0 || (iVar3 = fcntl64(__fd,2,uVar2 | 1), iVar3 < 0))))
  {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    iVar1 = -1;
    close(__fd);
    *piVar4 = iVar3;
  }
  return iVar1;
}
