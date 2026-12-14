// 功能：关闭设备 LRO：清除 features 中的 LRO 位并刷新特性，递归遍历上层邻接设备关闭其 LRO，清除失败时打印告警。
// 名称：dev_disable_lro
// 地址：0xc0629bbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_disable_lro(char *param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;

  *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xffff7fff;
  netdev_update_features();
  if ((*(uint *)(param_1 + 0x88) & 0x8000) != 0) {
    if (*param_1 == '\0') {
      pcVar6 = "(unnamed net_device)";
    }
    else {
      pcVar3 = strchr(param_1,0x25);
      pcVar6 = "(unnamed net_device)";
      if (pcVar3 == (char *)0x0) {
        pcVar6 = param_1;
      }
    }
    uVar4 = (uint)(byte)param_1[0x2b0];
    if (uVar4 < 6) {
      pcVar3 = (&PTR_s__uninitialized__c06f7fc8)[uVar4];
    }
    else if (DAT_c0834810 == '\0') {
      DAT_c0834810 = '\x01';
      warn_slowpath_fmt("include/linux/netdevice.h",0x10fb,"%s: unknown reg_state %d\n",param_1,
                        uVar4);
      pcVar3 = " (unknown)";
    }
    else {
      pcVar3 = " (unknown)";
    }
    warn_slowpath_fmt("net/core/dev.c",0x5e1,"netdevice: %s%s\nfailed to disable LRO!\n",pcVar6,
                      pcVar3);
  }
  piVar1 = (int *)(param_1 + 0x6c);
  piVar5 = (int *)*piVar1;
  if (piVar1 != piVar5) {
    iVar2 = piVar5[-3];
    for (piVar5 = (int *)*piVar5; (iVar2 != 0 && (dev_disable_lro(), piVar1 != piVar5));
        piVar5 = (int *)*piVar5) {
      iVar2 = piVar5[-3];
    }
  }
  return;
}
