// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083a10、__errno_location、strerror、FUN_000337a0，使用字符串 "dhcp_snoop: Failed to initialize L2 packet pr…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00083d48
// 地址：0x83d48
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083d48(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;

  iVar1 = FUN_00083a10(param_1,0x83b69,0);
  *(int *)(param_1 + 0x640) = iVar1;
  if (iVar1 == 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_000337a0(2,"dhcp_snoop: Failed to initialize L2 packet processing for DHCP packet: %s",
                 pcVar3);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
