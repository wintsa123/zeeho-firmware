// 功能：功能未能确认；可见对 if_nametoindex 的调用。
// 名称：FUN_0003dc7c
// 地址：0x3dc7c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0003dc7c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *__ifname;

  __ifname = (char *)(param_2 + 0x90);
  uVar1 = if_nametoindex(__ifname);
  if (uVar1 == 0) {
    iVar2 = FUN_00023564(param_1,__ifname);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  else if (param_3 == 0) {
    return -1;
  }
  FUN_0003e03c(__ifname);
  if ((*(int *)(param_1 + 0x54c) == 0) ||
     (iVar2 = FUN_0002bfa6(*(int *)(param_1 + 0x54c),*(undefined4 *)(param_2 + 4)), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    FUN_000337a0(5,"WPA initialization for VLAN %d failed (%d)",*(undefined4 *)(param_2 + 4),iVar2,
                 param_4);
    iVar3 = FUN_0002c004(*(undefined4 *)(param_1 + 0x54c),*(undefined4 *)(param_2 + 4));
    if (iVar3 != 0) {
      FUN_000337a0(5,"WPA deinit of %s failed",__ifname);
    }
    iVar3 = FUN_000235a4(param_1,__ifname);
    if (iVar3 != 0) {
      FUN_000337a0(5,"Removal of %s failed",__ifname);
    }
  }
  return iVar2;
}
