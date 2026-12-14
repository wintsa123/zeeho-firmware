// 功能：创建IP隧道网络设备：校验名称与参数，alloc_netdev_mqs分配并初始化，register_netdevice注册，失败释放并返回错误。
// 名称：__ip_tunnel_create
// 地址：0xc0684610
// 组件：Linux
// 反编译器：Ghidra 12.2

int __ip_tunnel_create(undefined4 param_1,int param_2,char *param_3)

{
  size_t __n;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  char acStack_30 [20];

  if (*param_3 == '\0') {
    pcVar6 = *(char **)(param_2 + 8);
    __n = strlen(pcVar6);
    if (__n < 0xe) {
      mmiocpy(acStack_30,pcVar6,__n);
      pcVar6 = acStack_30 + __n;
      pcVar6[0] = '%';
      pcVar6[1] = 'd';
      acStack_30[__n + 2] = '\0';
LAB_c0684662:
      iVar1 = rtnl_is_locked();
      if (iVar1 == 0) {
        printk(&DAT_c0783e04,"net/ipv4/ip_tunnel.c",0x10c);
        dump_stack();
      }
      iVar1 = alloc_netdev_mqs(*(undefined4 *)(param_2 + 0xc),acStack_30,0,
                               *(undefined4 *)(param_2 + 0x10),1,1);
      if (iVar1 == 0) {
        return -0xc;
      }
      *(int *)(iVar1 + 0x414) = param_2;
      uVar3 = *(undefined4 *)(param_3 + 4);
      uVar4 = *(undefined4 *)(param_3 + 8);
      uVar5 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(iVar1 + 0x4b0) = *(undefined4 *)param_3;
      *(undefined4 *)(iVar1 + 0x4b4) = uVar3;
      *(undefined4 *)(iVar1 + 0x4b8) = uVar4;
      *(undefined4 *)(iVar1 + 0x4bc) = uVar5;
      uVar3 = *(undefined4 *)(param_3 + 0x14);
      uVar4 = *(undefined4 *)(param_3 + 0x18);
      uVar5 = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(iVar1 + 0x4c0) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(iVar1 + 0x4c4) = uVar3;
      *(undefined4 *)(iVar1 + 0x4c8) = uVar4;
      *(undefined4 *)(iVar1 + 0x4cc) = uVar5;
      uVar3 = *(undefined4 *)(param_3 + 0x24);
      uVar4 = *(undefined4 *)(param_3 + 0x28);
      uVar5 = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(iVar1 + 0x4d0) = *(undefined4 *)(param_3 + 0x20);
      *(undefined4 *)(iVar1 + 0x4d4) = uVar3;
      *(undefined4 *)(iVar1 + 0x4d8) = uVar4;
      *(undefined4 *)(iVar1 + 0x4dc) = uVar5;
      *(undefined4 *)(iVar1 + 0x4e0) = *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)(iVar1 + 0x490) = param_1;
      iVar2 = register_netdevice(iVar1);
      if (iVar2 == 0) {
        return iVar1;
      }
      free_netdev(iVar1);
      return iVar2;
    }
  }
  else {
    iVar1 = dev_valid_name(param_3);
    if (iVar1 != 0) {
      strlcpy(acStack_30,param_3,0x10);
      goto LAB_c0684662;
    }
  }
  return -7;
}
