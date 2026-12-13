// 功能：功能未能确认；可见对 nlmsg_alloc、nla_put_u64 的调用。
// 名称：FUN_000dd230
// 地址：0xdd230
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dd230(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = nlmsg_alloc();
  if (iVar1 != 0) {
    iVar2 = FUN_000dc970(*param_1,iVar1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1a) < 0) {
        iVar2 = nla_put_u64(iVar1,0x99,param_1[4],param_1[5]);
      }
      else {
        iVar2 = nla_put_u32(iVar1,3,param_1[2]);
      }
      if (-1 < iVar2) {
        return iVar1;
      }
    }
    nlmsg_free(iVar1);
  }
  return 0;
}
