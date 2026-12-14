// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013414、FUN_000134c8、FUN_00014d78、fcntl64、__errno_location，使用字符串 "/system/build.prop"，并访问全局量 DAT_0002c2bc，根据条件分支处理。
// 名称：FUN_000137b8
// 地址：0x137b8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000137b8(undefined4 param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char *pcVar3;

  FUN_00013414("/system/build.prop");
  FUN_00013414("/system/default.prop");
  FUN_000134c8();
  __fd = FUN_00014d78("property_service",1,0x1b6,0,0,param_2);
  if (-1 < __fd) {
    iVar1 = fcntl64(__fd,2,1);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    iVar1 = fcntl64(__fd,4,0x800);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00017cdc(3,"<3>init: fcntl err  %s \n",pcVar3);
    }
    listen(__fd,8);
    DAT_0002c2bc = __fd;
  }
  return;
}
