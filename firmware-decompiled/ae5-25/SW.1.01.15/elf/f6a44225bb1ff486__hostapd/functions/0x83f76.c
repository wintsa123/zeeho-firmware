// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083a10、__errno_location、strerror、FUN_000337a0，使用字符串 "ndisc_snoop: Failed to initialize L2 packet p…"，并访问全局量 LAB_00083dd6_1，根据条件分支处理。
// 名称：FUN_00083f76
// 地址：0x83f76
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083f76(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = FUN_00083a10(param_1,&LAB_00083dd6_1,1);
  *(int *)(param_1 + 0x644) = iVar1;
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(2,"ndisc_snoop: Failed to initialize L2 packet processing for NDISC packets: %s",
                 pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
