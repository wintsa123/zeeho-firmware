// 功能：功能未能确认；可见对 rtnl_lock、__dev_get_by_index 的调用。
// 名称：ipv6_sock_ac_close
// 地址：0xc0698b18
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_sock_ac_close(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  if (*(int *)(iVar1 + 0x54) == 0) {
    return;
  }
  rtnl_lock();
  iVar2 = *(int *)(iVar1 + 0x54);
  iVar4 = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  if (iVar2 != 0) {
    iVar1 = 0;
    do {
      iVar3 = *(int *)(iVar2 + 0x14);
      if (*(int *)(iVar2 + 0x10) != iVar4) {
        iVar1 = __dev_get_by_index(&DAT_c082e2c8);
        iVar4 = *(int *)(iVar2 + 0x10);
      }
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1c4) != 0)) {
        __ipv6_dev_ac_dec(*(int *)(iVar1 + 0x1c4),iVar2);
      }
      sock_kfree_s(param_1,iVar2,0x18);
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  rtnl_unlock();
  return;
}
