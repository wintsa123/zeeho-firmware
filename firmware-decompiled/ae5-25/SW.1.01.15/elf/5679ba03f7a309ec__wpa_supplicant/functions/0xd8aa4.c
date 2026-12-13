// 功能：功能未能确认；可见对 nlmsg_alloc、genlmsg_put 的调用。
// 名称：FUN_000d8aa4
// 地址：0xd8aa4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d8aa4(undefined1 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  iVar1 = nlmsg_alloc();
  if (iVar1 == 0) {
    FUN_000204c8(5,"macsec_linux: failed to alloc message");
  }
  else {
    iVar2 = genlmsg_put(iVar1,0,0,*param_2,0,0,param_1,0);
    if (iVar2 == 0) {
      FUN_000204c8(5,"macsec_linux: failed to put header");
    }
    else {
      local_1c[0] = param_3;
      iVar2 = nla_put(iVar1,1,4,local_1c);
      if (-1 < iVar2) {
        return iVar1;
      }
    }
    nlmsg_free(iVar1);
  }
  return 0;
}
