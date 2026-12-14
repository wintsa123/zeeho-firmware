// 功能：ioctl 添加 IPv6 接口地址：校验命名空间权限、从用户空间复制 in6_ifreq，持 RTNL 锁调用 inet6_addr_add。
// 名称：addrconf_add_ifaddr
// 地址：0xc06a2338
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 addrconf_add_ifaddr(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = ns_capable(*(undefined4 *)(param_1 + 0x30),0xc);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
    if (param_2 < 0xffffffe8 && param_2 + 0x18 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar1 = arm_copy_from_user(auStack_28,param_2,0x18);
      puVar3 = auStack_28 + (0x18 - iVar1);
      if (iVar1 == 0) {
        rtnl_lock();
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffffffff;
        uStack_38 = uStack_18;
        uStack_34 = 0x80;
        uVar2 = inet6_addr_add(param_1,uStack_14,auStack_28,0);
        rtnl_unlock();
        return uVar2;
      }
    }
    else {
      puVar3 = auStack_28;
      iVar1 = 0x18;
    }
    uVar2 = 0xfffffff2;
    __memzero(puVar3,iVar1);
  }
  return uVar2;
}
