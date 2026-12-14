// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ioctl、__errno_location、strerror、fprintf、failed，使用字符串 "binder_write: ioctl failed (%s) "，根据条件分支处理，返回处理结果。
// 名称：FUN_0001094c
// 地址：0x1094c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

int FUN_0001094c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_24 = 0;
  local_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  local_28 = param_3;
  uStack_20 = param_2;
  iVar1 = ioctl(*param_1,0xc0186201,&local_28);
  param0 = stderr;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    param2 = strerror(*piVar2);
    fprintf(param0,"binder_write: ioctl failed (%s)\n",param2);
  }
  return iVar1;
}
