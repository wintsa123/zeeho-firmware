// 功能：功能未能确认；函数体调用了 FUN_00083960、FUN_0008397a。
// 名称：FUN_00083994
// 地址：0x83994
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00083994(int param_1)

{
  int iVar1;
  char *pcVar2;

  if (*(int *)(*(int *)(param_1 + 8) + 0x16c) == 0) {
    pcVar2 = "x_snoop: ap_isolate must be enabled for x_snoop";
  }
  else if (*(char *)(*(int *)(param_1 + 8) + 0x11) == '\0') {
    pcVar2 = "x_snoop: Bridge must be configured for x_snoop";
  }
  else {
    iVar1 = FUN_00083960(param_1,1);
    if (iVar1 == 0) {
      iVar1 = FUN_00083960(param_1,0,1);
      if (iVar1 == 0) {
        iVar1 = FUN_0008397a(param_1,0,1);
        if (iVar1 == 0) {
          iVar1 = FUN_0008397a(param_1,1);
          if (iVar1 == 0) {
            return 0;
          }
          pcVar2 = "x_snoop: Failed to enable multicast snooping on the bridge";
        }
        else {
          pcVar2 = "x_snoop: Failed to enable accepting gratuitous ARP on the bridge";
        }
      }
      else {
        pcVar2 = "x_snoop: Failed to enable proxyarp on the bridge port";
      }
    }
    else {
      pcVar2 = "x_snoop: Failed to enable hairpin_mode on the bridge port";
    }
  }
  FUN_000337a0(2,pcVar2);
  return 0xffffffff;
}
