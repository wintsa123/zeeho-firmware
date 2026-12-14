// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、ioctl、close、__errno_location，根据条件分支处理，返回处理结果。
// 名称：FUN_000120d8
// 地址：0x120d8
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000120d8(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_c;

  local_c = param_2;
  __fd = open64(param_1,2,param_3,param_4,param_1);
  local_c = 0;
  iVar3 = __fd;
  if (((__fd != -1) && (iVar1 = ioctl(__fd,0x125e,&local_c), iVar1 == 0)) && (local_c != 0)) {
    iVar3 = -1;
    close(__fd);
    piVar2 = __errno_location();
    *piVar2 = 0x1e;
  }
  return iVar3;
}
