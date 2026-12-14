// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058300、__errno_location、strerror、FUN_000337a0、FUN_0005866a，使用字符串 "x_snoop: Failed to initialize L2 packet proce…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083a10
// 地址：0x83a10
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00083a10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;

  iVar1 = FUN_00058300(*(int *)(param_1 + 8) + 0x11,0,3,param_2,param_1,1,param_3);
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(2,"x_snoop: Failed to initialize L2 packet processing %s",pcVar3);
  }
  else {
    iVar4 = FUN_0005866a(iVar1,param_3);
    if (iVar4 != 0) {
      FUN_000337a0(2,"x_snoop: Failed to set L2 packet filter for type: %d",param_3);
      FUN_00058578(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
