// 功能：功能未能确认；可见对 nlmsg_alloc、nlmsg_free 的调用。
// 名称：FUN_000e523c
// 地址：0xe523c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e523c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = nlmsg_alloc();
  if (iVar1 != 0) {
    iVar2 = FUN_000dc970(param_1,iVar1,0,0x5f);
    if (iVar2 == 0) {
      nlmsg_free(iVar1);
    }
    else {
      iVar1 = FUN_000dc892(param_1,iVar1,&LAB_000e4c38_1,local_1c,0,0);
      if (iVar1 == 0) {
        return local_1c[0];
      }
    }
  }
  return 0;
}
