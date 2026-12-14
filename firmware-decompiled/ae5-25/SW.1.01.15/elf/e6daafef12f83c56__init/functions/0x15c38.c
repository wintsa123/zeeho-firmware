// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtoul、open64、ioctl、close，使用字符串 "/dev/tty0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015c38
// 地址：0x15c38
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_00015c38(undefined4 param_1,int param_2,undefined4 param_3)

{
  ulong uVar1;
  int __fd;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  uVar1 = strtoul(*(char **)(param_2 + 4),(char **)0x0,0);
  local_14 = CONCAT31(local_14._1_3_,(char)uVar1);
  uVar1 = strtoul(*(char **)(param_2 + 8),(char **)0x0,0);
  local_14._0_2_ = CONCAT11((char)uVar1,(undefined1)local_14);
  uVar1 = strtoul(*(char **)(param_2 + 0xc),(char **)0x0,0);
  local_14 = CONCAT22((short)uVar1,(undefined2)local_14);
  __fd = open64("/dev/tty0",0x101002);
  if (__fd < 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = ioctl(__fd,0x4b47,&local_14,extraout_r3,param_1);
    close(__fd);
  }
  return iVar2;
}
