// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fcntl64、dup、__errno_location、close，根据条件分支处理，返回处理结果。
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
