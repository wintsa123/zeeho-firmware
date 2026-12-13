// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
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
