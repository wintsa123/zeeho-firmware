// 功能：功能未能确认；可见对 nlmsg_alloc、nlmsg_free 的调用。
// 名称：FUN_00051ddc
// 地址：0x51ddc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00051ddc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = nlmsg_alloc();
  if (iVar1 != 0) {
    iVar2 = FUN_000497fc(param_1,iVar1,0,0x5f);
    if (iVar2 == 0) {
      nlmsg_free(iVar1);
    }
    else {
      iVar1 = FUN_0004971e(param_1,iVar1,&LAB_000517d8_1,local_1c,0,0);
      if (iVar1 == 0) {
        return local_1c[0];
      }
    }
  }
  return 0;
}
