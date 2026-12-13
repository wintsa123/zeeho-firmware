// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// 名称：FUN_0003ddf8
// 地址：0x3ddf8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003ddf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)*(int *)(*(int *)(param_1 + 8) + 0x29c);
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    if ((piVar4[1] != -1) && (iVar1 = FUN_0003dd0c(param_1,piVar4), iVar1 != 0)) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000337a0(5,"VLAN: Could not remove VLAN iface: %s: %s",piVar4 + 0x24,pcVar3,param_4);
    }
    piVar4 = (int *)iVar5;
  }
  return;
}
